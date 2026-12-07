/*
 * XREFs of CalcVisRgn
 * Callers:
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     _VisrgnFromWindow
 *     InvalidateGDIWindows
 *     NtUserGetWindowRgnEx
 *     UserGetClientRgn
 *     zzzResetSharedDesktops
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     _IsDescendant
 *     GetStyleWindow
 */

__int64 __fastcall CalcVisRgn(HRGN *a1, _QWORD *a2, struct tagWND *a3, int a4)
{
  int v4; // r13d
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // al
  int v10; // r14d
  int v11; // r12d
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r13
  PERESOURCE *v16; // rax
  int v17; // esi
  tagObjLock **v18; // rdi
  _QWORD *Prop; // rbx
  __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rsi
  __int64 v28; // r15
  PERESOURCE *v29; // rax
  tagObjLock **v30; // rdi
  _QWORD *v31; // rdi
  int v32; // eax
  __int128 v36; // [rsp+68h] [rbp-19h] BYREF
  char v37; // [rsp+78h] [rbp-9h]
  char v38; // [rsp+80h] [rbp-1h]

  v4 = a4;
  v5 = (__int64)a2;
  v6 = (__int64)a1;
  v7 = a2[3];
  do
  {
    v8 = a2[5];
    v9 = *(_BYTE *)(v8 + 31);
    if ( (v9 & 0x10) == 0 || (v9 & 0x20) != 0 && a2 != (_QWORD *)v5 )
    {
      goto LABEL_42;
    }
    if ( (*(_WORD *)(v8 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
    a2 = (_QWORD *)a2[13];
  }
  while ( a2 );
  if ( v7 != grpdeskRitInput
    && (a4 & 0x4000) == 0
    && (!GetStyleWindow(v5, 2568) || (v4 & 0x8000000) != 0 && !(unsigned int)IsWindowDesktopComposed(v5)) )
  {
    goto LABEL_42;
  }
  v10 = 0;
  v11 = v4 & 0x4000;
  if ( (v4 & 0x4000) != 0 )
  {
    v12 = (_QWORD *)v5;
    while ( 1 )
    {
      v13 = v12[5];
      if ( (*(_BYTE *)(v13 + 27) & 0x20) != 0 )
      {
        break;
      }
      v12 = (_QWORD *)v12[13];
      if ( !v12 )
      {
        goto LABEL_37;
      }
    }
    if ( ((*(_WORD *)(v13 + 42) & 0x2FFF) != 0x29D || v12 == (_QWORD *)v5) && v12 )
    {
      v14 = v12[18];
      v15 = (unsigned __int16)atomLayer;
      v36 = 0LL;
      v37 = 0;
      v38 = 0;
      v16 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredExclusiveLite(*v16) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
      {
        v38 = 1;
        if ( v14 == gObjDummyLock )
        {
          v14 = 0LL;
        }
        *(_QWORD *)&v36 = v14;
        v17 = 0;
        v18 = (tagObjLock **)&v36;
        do
        {
          if ( *v18 )
          {
            tagObjLock::LockExclusive(*v18);
          }
          ++v17;
          ++v18;
        }
        while ( !v17 );
        v6 = (__int64)a1;
        v37 = 1;
      }
      Prop = (_QWORD *)RealGetProp(v12[18], v15, 1LL);
      if ( v38 && v37 )
      {
        if ( (_QWORD)v36 )
        {
          tagObjLock::UnLockExclusive((tagObjLock *)v36);
        }
        v37 = 0;
      }
      if ( !Prop || !*Prop )
      {
        goto LABEL_42;
      }
      v4 = a4;
    }
  }
LABEL_37:
  if ( gspwndLockUpdate && (v4 & 0x400) == 0 && (unsigned int)IsDescendant(gspwndLockUpdate, v5) )
  {
LABEL_42:
    SetOrCreateRectRgnIndirectPublic(v6, (__int64)gZero);
    return 0LL;
  }
  if ( (unsigned int)UpdatesLockedForDwm() )
  {
    if ( !v11 )
    {
      goto LABEL_42;
    }
    goto LABEL_44;
  }
  if ( v11 )
  {
LABEL_44:
    v21 = v5;
    while ( 1 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v21 + 40) + 24LL);
      if ( (v22 & 0x80000) != 0 || (v22 & 0x20000000) != 0 )
      {
        break;
      }
      v21 = *(_QWORD *)(v21 + 104);
      if ( !v21 )
      {
        goto LABEL_55;
      }
    }
    if ( v21 != v5 )
    {
      v23 = *(_QWORD *)(v21 + 24);
      v24 = 0LL;
      if ( v23 )
      {
        v25 = *(_QWORD *)(v23 + 8);
        if ( v25 )
        {
          v24 = *(_QWORD *)(v25 + 24);
        }
      }
      if ( v21 == v24 )
      {
        v21 = 0LL;
      }
    }
LABEL_55:
    v26 = *(_QWORD *)(v21 + 144);
    v27 = *(_QWORD *)(v21 + 40);
    v28 = (unsigned __int16)atomLayer;
    v36 = 0LL;
    v37 = 0;
    v38 = 0;
    v29 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v29) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
    {
      v38 = 1;
      if ( v26 == gObjDummyLock )
      {
        v26 = 0LL;
      }
      *(_QWORD *)&v36 = v26;
      if ( !v37 )
      {
        v30 = (tagObjLock **)&v36;
        do
        {
          if ( *v30 )
          {
            tagObjLock::LockExclusive(*v30);
          }
          ++v10;
          ++v30;
        }
        while ( !v10 );
        v37 = 1;
      }
    }
    v31 = (_QWORD *)RealGetProp(*(_QWORD *)(v21 + 144), v28, 1LL);
    if ( v38 && v37 )
    {
      if ( (_QWORD)v36 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v36);
      }
      v37 = 0;
    }
    if ( v31 )
    {
      if ( *v31 )
      {
        if ( (*(_DWORD *)(v27 + 24) & 0x20000000) != 0 )
        {
          v32 = *(_DWORD *)(v27 + 232);
          if ( (v32 & 2) != 0 && (v32 & 1) == 0 && (*(_DWORD *)(v21 + 320) & 0x20000000) == 0 )
          {
            v4 &= ~0x4000u;
          }
        }
      }
    }
  }
  return CalcVisRgnWorker(a3, a1, v4);
}
