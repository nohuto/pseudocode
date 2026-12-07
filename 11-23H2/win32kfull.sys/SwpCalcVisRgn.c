/*
 * XREFs of ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 *     CalcVisRgn
 */

__int64 __fastcall SwpCalcVisRgn(struct tagWND *a1, HRGN a2)
{
  __int64 v2; // rax
  char v4; // cl
  struct tagWND *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r9d
  __int128 *v12; // rsi
  __int64 v13; // r12
  __int64 v14; // xmm1_8
  PERESOURCE *v15; // rax
  int v16; // r15d
  tagObjLock **v17; // rsi
  _QWORD *Prop; // rsi
  __int64 v19; // rdx
  HRGN v20; // [rsp+20h] [rbp-60h] BYREF
  __int128 v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-40h]
  char v24; // [rsp+48h] [rbp-38h]
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+60h] [rbp-20h]
  char v27; // [rsp+68h] [rbp-18h]

  v2 = *((_QWORD *)a1 + 5);
  v20 = a2;
  v4 = *(_BYTE *)(v2 + 31);
  if ( (v4 & 0x10) == 0 )
  {
    return 0LL;
  }
  v6 = a1;
  v7 = (4 * (v4 & 4)) | 1;
  do
  {
    v8 = *(unsigned int *)(*((_QWORD *)v6 + 5) + 24LL);
    if ( (v8 & 0x80000) != 0 )
    {
      break;
    }
    if ( (v8 & 0x20000000) != 0 )
    {
      break;
    }
    v6 = (struct tagWND *)*((_QWORD *)v6 + 13);
  }
  while ( v6 );
  if ( v6 )
  {
    if ( v6 != a1 )
    {
      v9 = *((_QWORD *)v6 + 3);
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 8);
        if ( v10 )
        {
          if ( v6 == *(struct tagWND **)(v10 + 24) )
          {
            goto LABEL_36;
          }
        }
      }
    }
  }
  v11 = v7;
  if ( !v6 || !_bittest((const signed __int32 *)(*((_QWORD *)v6 + 5) + 24LL), 0x1Du) )
  {
    return CalcVisRgn(&v20, a1, a1, v11);
  }
  v12 = (__int128 *)*((_QWORD *)v6 + 18);
  v13 = (unsigned __int16)atomLayer;
  v23 = gDomainDummyLock;
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  v14 = *((_QWORD *)v12 + 2);
  v21 = *v12;
  v27 = 0;
  v22 = v14;
  v15 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v8, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*v15) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v27 = 1;
    if ( v12 == (__int128 *)gObjDummyLock )
    {
      v12 = 0LL;
    }
    *(_QWORD *)&v25 = v12;
    v16 = 0;
    v17 = (tagObjLock **)&v25;
    do
    {
      if ( *v17 )
      {
        tagObjLock::LockExclusive(*v17);
      }
      ++v16;
      ++v17;
    }
    while ( !v16 );
    v26 = 1;
  }
  Prop = (_QWORD *)RealGetProp(*((_QWORD *)v6 + 18), v13, 1LL);
  if ( v27 && v26 )
  {
    if ( (_QWORD)v25 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v25);
    }
    v26 = 0;
  }
  if ( !Prop
    || !*Prop
    || (v19 = *((_QWORD *)v6 + 5), (*(_BYTE *)(v19 + 31) & 0x20) != 0)
    && *(_DWORD *)(v19 + 88) == -32000
    && *(_DWORD *)(v19 + 92) == -32000
    && *(_DWORD *)(v19 + 112) == *(_DWORD *)(v19 + 104)
    && *(_DWORD *)(v19 + 116) == *(_DWORD *)(v19 + 108) )
  {
LABEL_36:
    v11 = v7;
  }
  else
  {
    v11 = v7 | 0x4000;
  }
  return CalcVisRgn(&v20, a1, a1, v11);
}
