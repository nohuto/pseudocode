/*
 * XREFs of UnlinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 */

LONG_PTR __fastcall UnlinkWindow(__int64 a1, __int64 *a2)
{
  char v2; // r12
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  __int64 *v11; // r14
  __int64 *v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r14
  __int64 v20; // xmm1_8
  __int64 v21; // rdx
  CVisRgnTrackerProp *v22; // rdi
  void *v23; // r8
  struct tagWND *i; // rdi
  __int64 *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned __int64 *v31; // rdi
  __int64 v32; // rax
  LONG_PTR result; // rax
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rsi
  void *v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  CVisRgnTrackerProp *Prop; // rax
  __int64 v46; // rdx
  void *v47; // r8
  struct tagWND *j; // rdi
  int v49; // eax
  tagObjLock **v50; // rdi
  int v51; // [rsp+20h] [rbp-69h]
  _QWORD *v52; // [rsp+30h] [rbp-59h] BYREF
  __int64 v53; // [rsp+38h] [rbp-51h]
  unsigned __int128 v54; // [rsp+40h] [rbp-49h] BYREF
  __int64 v55; // [rsp+50h] [rbp-39h]
  _BYTE v56[38]; // [rsp+60h] [rbp-29h] BYREF
  __int16 v57; // [rsp+86h] [rbp-3h]
  int v58; // [rsp+88h] [rbp-1h]
  __int64 v59; // [rsp+8Ch] [rbp+3h]
  __int64 v60; // [rsp+94h] [rbp+Bh]

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 320) & 0x2000000) == 0 || !(unsigned int)IsWindowDesktopComposed(a1) )
  {
    goto LABEL_31;
  }
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    if ( v7 )
    {
      v6 = *(_QWORD *)(v7 + 24);
    }
  }
  if ( a1 == v6 )
  {
    goto LABEL_31;
  }
  v8 = 0LL;
  if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + 104);
  }
  if ( a1 == v8 || a2 == (__int64 *)gTermIO[1] )
  {
LABEL_31:
    v9 = 0;
  }
  else
  {
    v9 = 1;
    v10 = *(_QWORD *)(gptiCurrent + 464LL);
    if ( v10 && (*(_DWORD *)(**(_QWORD **)(v10 + 8) + 64LL) & 1) != 0 && (*(_DWORD *)(a1 + 320) & 0x2000000) != 0 )
    {
      v11 = *(__int64 **)(a1 + 104);
      v12 = v11;
      if ( v11 )
      {
        while ( 1 )
        {
          v13 = v12[5];
          v14 = *(_BYTE *)(v13 + 31);
          if ( (v14 & 0x10) == 0 || (v14 & 0x20) != 0 && v12 != v11 )
          {
            break;
          }
          if ( (*(_WORD *)(v13 + 42) & 0x2FFF) != 0x29D )
          {
            v12 = (__int64 *)v12[13];
            if ( v12 )
            {
              continue;
            }
          }
          goto LABEL_19;
        }
      }
      else
      {
LABEL_19:
        EtwTraceDwmVisRgnDirty(*(_QWORD *)a1, *v11);
        v15 = *(_QWORD *)(a1 + 104);
        if ( v15
          && (v16 = *(_QWORD *)(a1 + 24)) != 0
          && (v17 = *(_QWORD *)(v16 + 8)) != 0
          && v15 == *(_QWORD *)(v17 + 24) )
        {
          v2 = 1;
        }
        else if ( a1 != GetDesktopWindow(a1) && (*(_BYTE *)(v11[5] + 31) & 2) != 0 )
        {
          Prop = (CVisRgnTrackerProp *)GetProp((__int64)v11, CVisRgnTrackerProp::s_atom, 1u);
          if ( Prop )
          {
            CVisRgnTrackerProp::MarkDirty(Prop, v46, v47);
          }
        }
        v18 = *(_QWORD *)(a1 + 144);
        v19 = CVisRgnTrackerProp::s_atom;
        *(_QWORD *)v56 = gDomainDummyLock;
        v56[8] = 0;
        memset(&v56[16], 0, 17);
        v20 = *(_QWORD *)(v18 + 16);
        v54 = *(_OWORD *)v18;
        LOBYTE(v58) = 0;
        v55 = v20;
        if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
        {
          v49 = 0;
          LOBYTE(v58) = 1;
          if ( v18 == gObjDummyLock )
          {
            v18 = 0LL;
          }
          *(_QWORD *)&v56[16] = v18;
          v51 = 0;
          v50 = (tagObjLock **)&v56[16];
          do
          {
            if ( *v50 )
            {
              tagObjLock::LockExclusive(*v50);
              v49 = v51;
            }
            ++v49;
            ++v50;
            v51 = v49;
          }
          while ( !v49 );
          v56[32] = 1;
        }
        v22 = (CVisRgnTrackerProp *)RealGetProp(*(_QWORD *)(a1 + 144), v19, 1LL);
        if ( (_BYTE)v58 && v56[32] )
        {
          if ( *(_QWORD *)&v56[16] )
          {
            tagObjLock::UnLockExclusive(*(tagObjLock **)&v56[16]);
          }
          v56[32] = 0;
        }
        if ( v22 )
        {
          CVisRgnTrackerProp::MarkDirty(v22, v21, v23);
        }
        for ( i = *(struct tagWND **)(a1 + 112); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          MarkDirtyWorker(i, v21);
        }
        if ( !v2 )
        {
          for ( j = *(struct tagWND **)(a1 + 88); j; j = (struct tagWND *)*((_QWORD *)j + 11) )
          {
            if ( (*(_BYTE *)(*((_QWORD *)j + 5) + 31LL) & 0x14) == 0x14 )
            {
              MarkDirtyWorker(j, v21);
            }
          }
        }
      }
    }
  }
  v25 = (__int64 *)(a1 + 88);
  if ( a2[14] == a1 )
  {
    v43 = *v25;
    if ( *v25 )
    {
      v44 = *(_QWORD *)(v43 + 48);
    }
    else
    {
      v44 = 0LL;
    }
    *(_QWORD *)(a2[5] + 56) = v44;
    v52 = a2 + 14;
    v53 = v43;
  }
  else
  {
    v26 = *(_QWORD *)(a1 + 96);
    if ( !v26 )
    {
      goto LABEL_38;
    }
    v27 = *v25;
    v28 = (_QWORD *)(v26 + 88);
    v29 = *(_QWORD *)(v26 + 40);
    if ( *v25 )
    {
      v30 = *(_QWORD *)(v27 + 48);
    }
    else
    {
      v30 = 0LL;
    }
    *(_QWORD *)(v29 + 72) = v30;
    v52 = v28;
    v53 = v27;
  }
  HMAssignmentLock((__int64)&v52, 0LL);
LABEL_38:
  v31 = (unsigned __int64 *)(a1 + 96);
  v32 = *v25;
  if ( *v25 )
  {
    v39 = *v31;
    v40 = v32 + 96;
    v41 = *(_QWORD *)(v32 + 40);
    if ( *v31 )
    {
      v42 = *(_QWORD *)(v39 + 48);
    }
    else
    {
      v42 = 0LL;
    }
    *(_QWORD *)(v41 + 80) = v42;
    v54 = __PAIR128__(v39, v40);
    HMAssignmentLock((__int64)&v54, 0LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) = 0LL;
    HMAssignmentUnlock(a1 + 88);
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 40) + 80LL) = 0LL;
  result = HMAssignmentUnlock(a1 + 96);
  *(_DWORD *)(a1 + 320) &= 0xFCFFFFFF;
  if ( v9 )
  {
    v35 = *a2;
    v36 = *(_QWORD *)a1;
    v37 = (void *)ReferenceDwmApiPort(v34);
    result = SGDGetSessionState(v38);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 32) + 13248LL));
    if ( v37 )
    {
      v57 = 0;
      *(_DWORD *)v56 = 3932180;
      v58 = 1073741843;
      *(_WORD *)&v56[4] = 0x8000;
      v59 = v36;
      memset(&v56[6], 0, 32);
      v60 = v35;
      LpcRequestPort((__int64)v37, (__int64)v56);
      return ObfDereferenceObject(v37);
    }
  }
  return result;
}
