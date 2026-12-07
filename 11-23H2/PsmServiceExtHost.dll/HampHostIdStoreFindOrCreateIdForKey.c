/*
 * XREFs of ?HampHostIdStoreFindOrCreateIdForKey@@YAJPEAU_HAM_HOSTID_STORE@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callers:
 *     HamRpcSrvFindOrCreateHostId
 * Callees:
 *     ?HampHostIdStoreAcquireLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampHostIdStoreCompareApplicationByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareLeafByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareSessionByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreCompareUserByKey@@YAJPEAX0@Z
 *     ?HampHostIdStoreLeafInitialize@@YAXPEAU_HAM_HOSTID_STORE_APPLICATION_ENTRY@@PEAU_HAM_HOSTID_STORE_KEY@@PEAU_HAM_HOSTID_ENTRY@@@Z
 *     ?HampHostIdStoreLeafReference@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU1@@Z
 *     ?HampHostIdStoreReleaseLockExclusive@@YAXPEAU_HAM_HOSTID_STORE@@@Z
 *     ?HamRcNodeInitialize@@YAXP6AXPEAU_CEM_RC_OBJECT@@@ZPEAU_HAM_RC_TREE_NODE@@2@Z
 *     ?HamRcNodeInitializeFromRoot@@YAXP6AXPEAU_CEM_RC_OBJECT@@@ZPEAU_HAM_RC_TREE_ROOT@@PEAU_HAM_RC_TREE_NODE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 *     memset_0
 */

__int64 __fastcall HampHostIdStoreFindOrCreateIdForKey(
        PRTL_SRWLOCK SRWLock,
        struct _HAM_HOSTID_STORE_KEY *a2,
        unsigned __int64 *a3)
{
  DWORD v3; // ebp
  char *v6; // rsi
  struct _HAM_HOSTID_ENTRY *v7; // rdi
  char *v8; // r15
  _QWORD *Value; // rbx
  void *v10; // r14
  unsigned __int64 Ptr; // rbx
  int v12; // ebp
  int v13; // eax
  unsigned __int64 v14; // rax
  struct _HAM_RC_TREE_NODE *v15; // r14
  struct _HAM_RC_TREE_NODE *Heap; // rax
  unsigned int v17; // ebp
  struct _HAM_HOSTID_STORE_KEY *v18; // r15
  struct _HAM_RC_TREE_NODE *v19; // rbx
  __int64 v20; // rbx
  int v21; // ebp
  int v22; // eax
  __int64 v23; // rax
  char *v24; // rax
  char *v25; // rdx
  __int64 v26; // rbx
  struct _HAM_HOSTID_STORE_KEY *v27; // r12
  unsigned __int8 IsDynamicKey; // al
  int v29; // r13d
  _RTL_SRWLOCK *v30; // r12
  int v31; // esi
  __int64 v32; // rbx
  __int64 v33; // rax
  struct _HAM_HOSTID_STORE_KEY *v34; // r12
  int v35; // eax
  __int64 v36; // rax
  _RTL_SRWLOCK *v37; // rbp
  char *v38; // rax
  _OWORD *v39; // rax
  struct _HAM_HOSTID_STORE_KEY *v40; // rdx
  __int64 v41; // rcx
  __int128 v42; // xmm0
  __int64 v43; // rbx
  _RTL_SRWLOCK *v44; // r12
  int v45; // edi
  __int64 v46; // rbx
  unsigned __int64 v47; // rax
  struct _HAM_HOSTID_STORE_KEY *v48; // r12
  int v49; // eax
  __int64 v50; // rax
  unsigned __int64 v51; // rax
  struct _HAM_HOSTID_ENTRY *v52; // rax
  struct _HAM_HOSTID_STORE_KEY *v53; // rbx
  __int64 *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  _TP_TIMER *v58; // rcx
  signed __int64 v59; // rax
  signed __int64 v60; // rcx
  bool v61; // zf
  signed __int64 v62; // rtt
  unsigned __int64 v63; // r13
  signed __int64 v64; // rax
  bool v65; // cc
  signed __int64 v66; // rax
  unsigned __int64 *v67; // rax
  signed __int64 v68; // rax
  signed __int64 v69; // rcx
  bool v70; // zf
  signed __int64 v71; // rtt
  unsigned __int64 v72; // rdi
  signed __int64 v73; // rax
  signed __int64 v74; // rax
  signed __int64 v75; // rax
  signed __int64 v76; // rcx
  bool v77; // zf
  signed __int64 v78; // rtt
  unsigned __int64 v79; // rdi
  signed __int64 v80; // rax
  signed __int64 v81; // rax
  signed __int64 v82; // rax
  signed __int64 v83; // rcx
  bool v84; // zf
  signed __int64 v85; // rtt
  unsigned __int64 v86; // rdi
  signed __int64 v87; // rbx
  signed __int64 v88; // rbx
  int v90; // [rsp+20h] [rbp-68h]
  __int64 v91; // [rsp+30h] [rbp-58h] BYREF
  __int64 v92; // [rsp+38h] [rbp-50h] BYREF
  struct _HAM_HOSTID_STORE_KEY *v94; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 *v95; // [rsp+A0h] [rbp+18h]
  struct _HAM_RC_TREE_NODE *v96; // [rsp+A8h] [rbp+20h] BYREF

  v95 = a3;
  v94 = a2;
  v3 = HampLockTrackerId;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFF800uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x800uLL;
    ++Value[12];
  }
  RtlAcquireSRWLockShared(SRWLock);
  v10 = (void *)*((unsigned int *)a2 + 133);
  RtlAcquireSRWLockShared(SRWLock + 9);
  Ptr = (unsigned __int64)SRWLock[7].Ptr;
  v12 = (__int64)SRWLock[8].Ptr & 1;
  if ( ((__int64)SRWLock[8].Ptr & 1) != 0 )
  {
    if ( !Ptr )
    {
      goto LABEL_18;
    }
    Ptr ^= (unsigned __int64)&SRWLock[7];
  }
  while ( Ptr )
  {
    v13 = HampHostIdStoreCompareSessionByKey(v10, (_DWORD *)Ptr);
    if ( v13 >= 0 )
    {
      if ( v13 <= 0 )
      {
        break;
      }
      v14 = *(_QWORD *)(Ptr + 8);
    }
    else
    {
      v14 = *(_QWORD *)Ptr;
    }
    if ( v12 && v14 )
    {
      Ptr ^= v14;
    }
    else
    {
      Ptr = v14;
    }
  }
LABEL_18:
  v15 = (struct _HAM_RC_TREE_NODE *)Ptr;
  if ( Ptr )
  {
    if ( !*(_QWORD *)(Ptr + 24) )
    {
      RtlReleaseSRWLockShared(SRWLock + 9);
      goto LABEL_24;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Ptr + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  RtlReleaseSRWLockShared(SRWLock + 9);
  if ( Ptr )
  {
    v18 = v94;
    goto LABEL_31;
  }
LABEL_24:
  Heap = (struct _HAM_RC_TREE_NODE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x60uLL);
  v15 = Heap;
  if ( !Heap )
  {
    v17 = -1073741801;
    goto LABEL_118;
  }
  *(_OWORD *)Heap = 0LL;
  *((_OWORD *)Heap + 1) = 0LL;
  *((_OWORD *)Heap + 2) = 0LL;
  *((_OWORD *)Heap + 3) = 0LL;
  *((_OWORD *)Heap + 4) = 0LL;
  *((_OWORD *)Heap + 5) = 0LL;
  HamRcNodeInitializeFromRoot(
    (void (*)(struct _CEM_RC_OBJECT *))HampHostIdStoreApplicationDestroy,
    (struct _HAM_RC_TREE_ROOT *)&SRWLock[2],
    Heap);
  v18 = v94;
  *((_DWORD *)v15 + 22) = *((_DWORD *)v94 + 133);
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)&SRWLock[7],
    *((unsigned int *)v18 + 133),
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampHostIdStoreCompareSessionByKey,
    (_RTL_BALANCED_NODE *)v15,
    v90,
    (_RTL_BALANCED_NODE **)&v96);
  v19 = v96;
  if ( v96 )
  {
    if ( v96 != v15 )
    {
      CemRcObjectDereference(v15);
      v15 = v19;
    }
  }
  else
  {
    CemRcObjectDereference(v15);
    v15 = 0LL;
  }
LABEL_31:
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v15 + 7);
  v20 = *((_QWORD *)v15 + 5);
  v21 = *((_BYTE *)v15 + 48) & 1;
  if ( (*((_BYTE *)v15 + 48) & 1) != 0 )
  {
    if ( !v20 )
    {
      goto LABEL_44;
    }
    v20 ^= (unsigned __int64)v15 + 40;
  }
  while ( v20 )
  {
    v22 = HampHostIdStoreCompareUserByKey((char *)v18 + 464, (char *)v20);
    if ( v22 >= 0 )
    {
      if ( v22 <= 0 )
      {
        break;
      }
      v23 = *(_QWORD *)(v20 + 8);
    }
    else
    {
      v23 = *(_QWORD *)v20;
    }
    if ( v21 && v23 )
    {
      v20 ^= v23;
    }
    else
    {
      v20 = v23;
    }
  }
LABEL_44:
  v8 = (char *)v20;
  if ( !v20 )
  {
    goto LABEL_49;
  }
  if ( *(_QWORD *)(v20 + 24) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
LABEL_49:
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)v15 + 7);
    if ( v20 )
    {
      goto LABEL_55;
    }
    goto LABEL_50;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)v15 + 7);
LABEL_50:
  v24 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xA0uLL);
  v8 = v24;
  if ( !v24 )
  {
    v17 = -1073741801;
    goto LABEL_118;
  }
  memset_0(v24, 0, 0xA0uLL);
  HamRcNodeInitialize(
    (void (*)(struct _CEM_RC_OBJECT *))HampHostIdStoreApplicationDestroy,
    v15,
    (struct _HAM_RC_TREE_NODE *)v8);
  v25 = (char *)v94 + 464;
  *(_OWORD *)(v8 + 88) = *((_OWORD *)v94 + 29);
  *(_OWORD *)(v8 + 104) = *((_OWORD *)v25 + 1);
  *(_OWORD *)(v8 + 120) = *((_OWORD *)v25 + 2);
  *(_OWORD *)(v8 + 136) = *((_OWORD *)v25 + 3);
  *((_DWORD *)v8 + 38) = *((_DWORD *)v25 + 16);
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)((char *)v15 + 40),
    (__int64)v25,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampHostIdStoreCompareUserByKey,
    (_RTL_BALANCED_NODE *)v8,
    v90,
    (_RTL_BALANCED_NODE **)&v91);
  v26 = v91;
  if ( !v91 || (char *)v91 != v8 )
  {
    CemRcObjectDereference(v8);
    v8 = (char *)v26;
  }
LABEL_55:
  v27 = v94;
  IsDynamicKey = PsmIsDynamicKey((__int64)v94);
  v29 = IsDynamicKey;
  if ( IsDynamicKey )
  {
    goto LABEL_80;
  }
  v30 = (_RTL_SRWLOCK *)(v8 + 56);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v8 + 7);
  v31 = v8[48] & 1;
  if ( (v8[48] & 1) == 0 )
  {
    v33 = *((_QWORD *)v8 + 5);
LABEL_60:
    v32 = v33;
    if ( v33 )
    {
      v34 = v94;
      do
      {
        v35 = HampHostIdStoreCompareApplicationByKey((const wchar_t *)v34, (const wchar_t *)v32);
        if ( v35 >= 0 )
        {
          if ( v35 <= 0 )
          {
            break;
          }
          v36 = *(_QWORD *)(v32 + 8);
        }
        else
        {
          v36 = *(_QWORD *)v32;
        }
        if ( v31 && v36 )
        {
          v32 ^= v36;
        }
        else
        {
          v32 = v36;
        }
      }
      while ( v32 );
      v30 = (_RTL_SRWLOCK *)(v8 + 56);
    }
    goto LABEL_72;
  }
  v32 = *((_QWORD *)v8 + 5);
  if ( v32 )
  {
    v33 = v32 ^ (unsigned __int64)(v8 + 40);
    goto LABEL_60;
  }
LABEL_72:
  v6 = (char *)v32;
  if ( v32 )
  {
    if ( *(_QWORD *)(v32 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v32 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v6 = 0LL;
    }
  }
  RtlReleaseSRWLockShared(v30);
  if ( v6 )
  {
    v37 = (_RTL_SRWLOCK *)(v6 + 40);
    goto LABEL_88;
  }
  v27 = v94;
LABEL_80:
  v38 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x228uLL);
  v6 = v38;
  if ( !v38 )
  {
    v17 = -1073741801;
    goto LABEL_118;
  }
  memset_0(v38, 0, 0x228uLL);
  HamRcNodeInitialize(
    (void (*)(struct _CEM_RC_OBJECT *))HampHostIdStoreLeafDestroy,
    (struct _HAM_RC_TREE_NODE *)v8,
    (struct _HAM_RC_TREE_NODE *)v6);
  v39 = v6 + 88;
  v40 = v27;
  v41 = 3LL;
  do
  {
    v39 += 8;
    v42 = *(_OWORD *)v40;
    v40 = (struct _HAM_HOSTID_STORE_KEY *)((char *)v40 + 128);
    *(v39 - 8) = v42;
    *(v39 - 7) = *((_OWORD *)v40 - 7);
    *(v39 - 6) = *((_OWORD *)v40 - 6);
    *(v39 - 5) = *((_OWORD *)v40 - 5);
    *(v39 - 4) = *((_OWORD *)v40 - 4);
    *(v39 - 3) = *((_OWORD *)v40 - 3);
    *(v39 - 2) = *((_OWORD *)v40 - 2);
    *(v39 - 1) = *((_OWORD *)v40 - 1);
    --v41;
  }
  while ( v41 );
  *v39 = *(_OWORD *)v40;
  v39[1] = *((_OWORD *)v40 + 1);
  v39[2] = *((_OWORD *)v40 + 2);
  v39[3] = *((_OWORD *)v40 + 3);
  v39[4] = *((_OWORD *)v40 + 4);
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)(v8 + 40),
    (__int64)v27,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampHostIdStoreCompareApplicationByKey,
    (_RTL_BALANCED_NODE *)v6,
    v90,
    (_RTL_BALANCED_NODE **)&v92);
  v43 = v92;
  if ( !v92 || (char *)v92 != v6 )
  {
    CemRcObjectDereference(v6);
    v6 = (char *)v43;
  }
  v37 = (_RTL_SRWLOCK *)(v6 + 40);
  if ( v29 )
  {
    goto LABEL_112;
  }
LABEL_88:
  v44 = v37 + 2;
  RtlAcquireSRWLockShared(v37 + 2);
  v45 = (__int64)v37[1].Ptr & 1;
  if ( ((__int64)v37[1].Ptr & 1) == 0 )
  {
    v47 = (unsigned __int64)v37->Ptr;
LABEL_92:
    v46 = v47;
    if ( v47 )
    {
      v48 = v94;
      do
      {
        v49 = HampHostIdStoreCompareLeafByKey((const wchar_t *)v48, (const wchar_t *)v46);
        if ( v49 >= 0 )
        {
          if ( v49 <= 0 )
          {
            break;
          }
          v50 = *(_QWORD *)(v46 + 8);
        }
        else
        {
          v50 = *(_QWORD *)v46;
        }
        if ( v45 && v50 )
        {
          v46 ^= v50;
        }
        else
        {
          v46 = v50;
        }
      }
      while ( v46 );
      v44 = v37 + 2;
    }
    goto LABEL_104;
  }
  v46 = (__int64)v37->Ptr;
  if ( v37->Ptr )
  {
    v47 = v46 ^ (unsigned __int64)v37;
    goto LABEL_92;
  }
LABEL_104:
  v7 = (struct _HAM_HOSTID_ENTRY *)v46;
  if ( v46 )
  {
    if ( *(_QWORD *)(v46 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v46 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      v7 = 0LL;
    }
  }
  RtlReleaseSRWLockShared(v44);
  if ( v7 )
  {
    v51 = *((_QWORD *)v7 + 11);
    goto LABEL_117;
  }
  v27 = v94;
LABEL_112:
  v52 = (struct _HAM_HOSTID_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x270uLL);
  v7 = v52;
  if ( !v52 )
  {
    v17 = -1073741801;
    goto LABEL_118;
  }
  HampHostIdStoreLeafInitialize((struct _HAM_HOSTID_STORE_APPLICATION_ENTRY *)v6, v27, v52);
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)v37,
    (__int64)v27,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampHostIdStoreCompareLeafByKey,
    (_RTL_BALANCED_NODE *)v7,
    v90,
    (_RTL_BALANCED_NODE **)&v94);
  v53 = v94;
  if ( v94 )
  {
    if ( v94 == v7 )
    {
      v67 = (unsigned __int64 *)((char *)v7 + 88);
      v7 = 0LL;
      v51 = *v67;
      goto LABEL_117;
    }
  }
  else
  {
    v53 = 0LL;
  }
  CemRcObjectDereference(v7);
  v51 = *((_QWORD *)v53 + 11);
  v7 = v53;
LABEL_117:
  v17 = 0;
  *v95 = v51;
LABEL_118:
  if ( HampLockTrackerId != -1 )
  {
    v54 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v55 = *v54;
    if ( (*v54 & 0x800) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v61 = v54[12]-- == 1;
    if ( v61 )
    {
      *v54 = v55 & 0xFFFFFFFFFFFFF7FFuLL;
    }
  }
  RtlReleaseSRWLockShared(SRWLock);
  if ( v7 )
  {
    HampHostIdStoreAcquireLockExclusive(SRWLock, v56);
    v58 = (_TP_TIMER *)*((_QWORD *)v7 + 77);
    if ( v58 )
    {
      TpWaitForTimer(v58, 1u);
      TpReleaseTimer(*((PTP_TIMER *)v7 + 77));
      *((_QWORD *)v7 + 77) = 0LL;
    }
    if ( *((_WORD *)v7 + 304) )
    {
      *((_WORD *)v7 + 304) = 0;
      HampHostIdStoreLeafReference(v7);
    }
    HampHostIdStoreReleaseLockExclusive((struct _HAM_HOSTID_STORE *)SRWLock, v57);
    _m_prefetchw((char *)v7 + 24);
    v59 = *((_QWORD *)v7 + 3);
    v60 = v59 - 1;
    v61 = v59 == 1;
    if ( v59 - 1 <= 0 )
    {
LABEL_131:
      if ( !v61 )
      {
        __fastfail(0xEu);
      }
      v63 = *((_QWORD *)v7 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *((_QWORD *)v7 + 2) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)v7 + 3) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(struct _HAM_HOSTID_ENTRY *))(v63 + 24))(v7);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v63 + 16));
        v64 = _InterlockedExchangeAdd64((volatile signed __int64 *)v7 + 3, 0xFFFFFFFFFFFFFFFFuLL);
        v65 = v64 <= 1;
        v66 = v64 - 1;
        if ( v65 )
        {
          if ( v66 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v63 + 16));
          (*(void (__fastcall **)(struct _HAM_HOSTID_ENTRY *))(v63 + 24))(v7);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v63 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v62 = v59;
        v59 = _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 3, v60, v59);
        if ( v62 == v59 )
        {
          break;
        }
        v60 = v59 - 1;
        v61 = v59 == 1;
        if ( v59 - 1 <= 0 )
        {
          goto LABEL_131;
        }
      }
    }
  }
  if ( v6 )
  {
    _m_prefetchw(v6 + 24);
    v68 = *((_QWORD *)v6 + 3);
    v69 = v68 - 1;
    v70 = v68 == 1;
    if ( v68 - 1 <= 0 )
    {
LABEL_148:
      if ( !v70 )
      {
        __fastfail(0xEu);
      }
      v72 = *((_QWORD *)v6 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *((_QWORD *)v6 + 2) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)v6 + 3) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(char *))(v72 + 24))(v6);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v72 + 16));
        v73 = _InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 3, 0xFFFFFFFFFFFFFFFFuLL);
        v65 = v73 <= 1;
        v74 = v73 - 1;
        if ( v65 )
        {
          if ( v74 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v72 + 16));
          (*(void (__fastcall **)(char *))(v72 + 24))(v6);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v72 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v71 = v68;
        v68 = _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 3, v69, v68);
        if ( v71 == v68 )
        {
          break;
        }
        v69 = v68 - 1;
        v70 = v68 == 1;
        if ( v68 - 1 <= 0 )
        {
          goto LABEL_148;
        }
      }
    }
  }
  if ( v8 )
  {
    _m_prefetchw(v8 + 24);
    v75 = *((_QWORD *)v8 + 3);
    v76 = v75 - 1;
    v77 = v75 == 1;
    if ( v75 - 1 <= 0 )
    {
LABEL_163:
      if ( !v77 )
      {
        __fastfail(0xEu);
      }
      v79 = *((_QWORD *)v8 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *((_QWORD *)v8 + 2) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)v8 + 3) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(char *))(v79 + 24))(v8);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v79 + 16));
        v80 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 3, 0xFFFFFFFFFFFFFFFFuLL);
        v65 = v80 <= 1;
        v81 = v80 - 1;
        if ( v65 )
        {
          if ( v81 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v79 + 16));
          (*(void (__fastcall **)(char *))(v79 + 24))(v8);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v79 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v78 = v75;
        v75 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 3, v76, v75);
        if ( v78 == v75 )
        {
          break;
        }
        v76 = v75 - 1;
        v77 = v75 == 1;
        if ( v75 - 1 <= 0 )
        {
          goto LABEL_163;
        }
      }
    }
  }
  if ( v15 )
  {
    _m_prefetchw((char *)v15 + 24);
    v82 = *((_QWORD *)v15 + 3);
    v83 = v82 - 1;
    v84 = v82 == 1;
    if ( v82 - 1 <= 0 )
    {
LABEL_178:
      if ( !v84 )
      {
        __fastfail(0xEu);
      }
      v86 = *((_QWORD *)v15 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *((_QWORD *)v15 + 2) == -1LL )
      {
        if ( _InterlockedDecrement64((volatile signed __int64 *)v15 + 3) <= -1 )
        {
          __fastfail(0xEu);
        }
        (*(void (__fastcall **)(struct _HAM_RC_TREE_NODE *))(v86 + 24))(v15);
      }
      else
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
        v87 = _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 3, 0xFFFFFFFFFFFFFFFFuLL);
        v65 = v87 <= 1;
        v88 = v87 - 1;
        if ( v65 )
        {
          if ( v88 )
          {
            __fastfail(0xEu);
          }
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
          (*(void (__fastcall **)(struct _HAM_RC_TREE_NODE *))(v86 + 24))(v15);
        }
        else
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v86 + 16));
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v85 = v82;
        v82 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 3, v83, v82);
        if ( v85 == v82 )
        {
          break;
        }
        v83 = v82 - 1;
        v84 = v82 == 1;
        if ( v82 - 1 <= 0 )
        {
          goto LABEL_178;
        }
      }
    }
  }
  return v17;
}
