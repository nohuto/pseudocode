/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0067620 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0085E0C (WfpAleCaptureTokenInformation.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BB42C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C01727E4 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0027C6C (WfpAleFreeTokenInformation.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     QueryAttributes @ 0x1C0068A9C (QueryAttributes.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0068C98 (WfpAlepLookupTokenInformation.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpAleInitializeWaitRef @ 0x1C0069A1C (WfpAleInitializeWaitRef.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1C00872EC (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00873E8 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleGetCapabilities @ 0x1C0087EF0 (WfpAleGetCapabilities.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D2E7C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 *     RtlUShortAdd @ 0x1C01C9B88 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01C9CC8 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0247080 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C02470DC (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _BYTE *a5)
{
  PVOID v5; // r12
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rsi
  unsigned __int8 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // r15
  __int64 v14; // rdx
  unsigned __int8 *v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17; // rdi
  bool v18; // bl
  __int64 v19; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  char v26; // r9
  unsigned __int32 v27; // edx
  _DWORD **v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  const char *v33; // rdx
  __int64 v34; // rcx
  NTSTATUS v35; // eax
  __int64 v36; // rcx
  ULONG v37; // ecx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r14
  unsigned int v43; // edi
  __int64 v44; // r15
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  NTSTATUS EnterpriseContext; // r14d
  _UNICODE_STRING *v51; // r12
  int v52; // eax
  _QWORD *v53; // rbx
  unsigned int v54; // r13d
  __int64 v55; // r15
  int v56; // eax
  _QWORD *v57; // rbx
  unsigned int v58; // edi
  __int64 v59; // r9
  unsigned int v60; // ebx
  const UNICODE_STRING *v61; // r13
  _QWORD *v62; // r15
  unsigned int v63; // r12d
  __int64 v64; // r14
  SIZE_T v65; // rax
  unsigned int v66; // r9d
  __int64 v67; // rdx
  USHORT *p_Length; // r10
  USHORT v69; // cx
  unsigned int v70; // r9d
  __int64 v71; // r10
  _QWORD *v72; // rdi
  unsigned int v73; // eax
  size_t v74; // r15
  _UNICODE_STRING *Pool2; // rax
  __int64 v76; // rax
  _UNICODE_STRING *v77; // r15
  _UNICODE_STRING *v78; // r14
  __int64 v79; // rsi
  USHORT v80; // bx
  _DWORD *v81; // r8
  const void **v82; // rdi
  void **v83; // rbx
  unsigned int v84; // edx
  char v85; // r14
  __int64 v86; // r10
  __int64 v87; // rax
  unsigned __int8 *v88; // r8
  __int64 v89; // rcx
  __int64 v90; // rax
  char v91; // al
  int v92; // edx
  char *v93; // r9
  _DWORD *v94; // rbx
  _DWORD *v95; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  PVOID Entry; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v99; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v100; // [rsp+48h] [rbp-B8h]
  USHORT pusResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  struct _LOCK_STATE_EX v103; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v104; // [rsp+60h] [rbp-A0h]
  unsigned __int32 *v105; // [rsp+68h] [rbp-98h]
  ULONG ReturnLength; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v107; // [rsp+78h] [rbp-88h] BYREF
  ULONG v108; // [rsp+80h] [rbp-80h] BYREF
  PVOID v109; // [rsp+88h] [rbp-78h] BYREF
  PVOID v110; // [rsp+90h] [rbp-70h] BYREF
  int v111; // [rsp+98h] [rbp-68h] BYREF
  PVOID v112; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v114; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 **v115; // [rsp+B8h] [rbp-48h]
  __int128 v116; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v117; // [rsp+D0h] [rbp-30h]
  __int64 v118; // [rsp+D8h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v120; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v121; // [rsp+100h] [rbp+0h] BYREF

  v5 = TokenHandle;
  v110 = TokenHandle;
  v115 = a4;
  *a4 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Entry = 0LL;
  v114 = a5;
  v10 = (unsigned __int8 *)a3;
  *a5 = 1;
  v11 = 8LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  do
  {
    v12 = *v10++;
    v7 = v12 + 37 * v7;
    --v11;
  }
  while ( v11 );
  v13 = a3 + 2;
  v14 = 8LL;
  v15 = (unsigned __int8 *)(a3 + 2);
  do
  {
    v16 = *v15++;
    v7 = v16 + 37 * v7;
    --v14;
  }
  while ( v14 );
  v17 = (v7 << gAleNumHashEntryBits) | 4;
  v18 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v18 && gWfpPerProContext )
  {
    v19 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v8 = (volatile signed __int32 *)Entry;
    *(_QWORD *)(v19 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v19 = 4;
  }
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v17, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = &NextEntryHashTable[-4].Signature;
      v22 = *(ULONG_PTR *)((char *)&NextEntryHashTable[-4].Signature + 4);
      v23 = *(__int64 *)((char *)&NextEntryHashTable[-3].Linkage.Flink + 4);
      if ( (_DWORD)v22 == *a3 )
      {
        v24 = HIDWORD(v22);
        if ( (_DWORD)v24 == a3[1] && v23 == __PAIR64__(a3[3], *v13) )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_14;
    }
    Entry = p_Signature;
    v25 = 0LL;
    v100 = p_Signature + 4;
    v105 = (unsigned __int32 *)(p_Signature + 4);
    v26 = *((_BYTE *)p_Signature + 37);
    while ( 1 )
    {
      v27 = *v105;
      if ( (*v105 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
        break;
      v24 = v27 + 4;
      if ( v27 == _InterlockedCompareExchange((volatile signed __int32 *)v105, v24, v27) )
      {
        v8 = (volatile signed __int32 *)Entry;
        goto LABEL_30;
      }
    }
    v8 = 0LL;
    v25 = WfpReportSysErrorAsNtStatus(v24, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
  }
  else
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        (unsigned int)"WfpAlepLookupTokenInformation",
        37);
    }
    v25 = -1073741275LL;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
    {
      v25 = -1073741275LL;
    }
    else
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        (unsigned int)"WfpAlepLookupTokenInformation",
        37);
    }
  }
LABEL_30:
  if ( gWfpPerProContext )
  {
    v28 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v28 == 4 )
      **v28 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v25 != -1073741275 )
  {
    if ( v25 )
      goto LABEL_170;
    goto LABEL_169;
  }
  v111 = 0;
  v30 = tokenInformationLookasideList + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v30 + 176) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, v30 + 64);
  v105 = (unsigned __int32 *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v30 + 64));
  Entry = v105;
  v8 = (volatile signed __int32 *)v105;
  if ( !v105 )
  {
    v32 = WfpReportSysErrorAsNtStatus(v31, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v25 = v32;
    if ( v32 )
    {
      v33 = "WfpAllocateFromPerProcessorLookasideList";
      v34 = v32;
LABEL_164:
      WfpReportError(v34, v33);
      goto LABEL_170;
    }
  }
  memset((void *)v8, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)v8 + 7) |= 1u;
  ReturnLength = 0;
  v25 = 0LL;
  v35 = ZwQueryInformationToken(a2, TokenAccessInformation, (PVOID)(v8 + 52), 0x800u, &ReturnLength);
  if ( v35 )
    v25 = WfpReportSysErrorAsNtStatus(v36, (int)"ZwQueryInformationToken", v35);
  v37 = ReturnLength;
  v108 = ReturnLength;
  if ( (_DWORD)v25 != -1073741789 )
  {
    if ( v25 )
      goto LABEL_170;
LABEL_46:
    *v8 = 1399155777;
    *(_QWORD *)(v8 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(v8 + 3) = *(_QWORD *)v13;
    *((_QWORD *)v8 + 8) = a2;
    *((_DWORD *)v8 + 18) = v37;
    v40 = SeTokenFromAccessInformation(
            v8 + 52,
            (char *)v8 + ((v37 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 208,
            (unsigned int)accessTokenSize,
            &v111);
    if ( v40 )
    {
      v25 = WfpReportSysErrorAsNtStatus(v41, (int)"SeTokenFromAccessInformation", v40);
      goto LABEL_170;
    }
    v42 = *((_QWORD *)v8 + 26);
    v43 = 0;
    if ( *(_DWORD *)v42 )
    {
      do
      {
        v44 = *(_QWORD *)(v42 + 8);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v44 + 16LL * v43)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v44 + 16LL * v43), 0) == 80 )
          {
            v45 = *(_QWORD *)(v42 + 8);
            v46 = *(_DWORD *)(v45 + 16LL * v43 + 8);
            if ( (v46 & 0x10) == 0 )
              *(_DWORD *)(v45 + 16LL * v43 + 8) = v46 | 4;
          }
        }
        ++v43;
      }
      while ( v43 < *(_DWORD *)v42 );
      v5 = v110;
    }
    if ( *((_DWORD *)v8 + 60) == 1 )
    {
      _InterlockedOr(v8 + 7, 4u);
      v8 = (volatile signed __int32 *)Entry;
      v105 = (unsigned __int32 *)Entry;
    }
    if ( v5 )
    {
      v25 = WfpAleAcquirePackageIdentityFromToken(v5);
      if ( v25 )
        goto LABEL_170;
      WfpAleAcquireFqbnFromToken(v5, v8);
      WfpAleGetPolicyAppIdTagFromToken(v5, v8);
    }
    WfpAleGetCapabilities(v8);
    v109 = 0LL;
    NewIrql = 0;
    *((_OWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 22) = 0LL;
    LODWORD(v107) = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v47 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v8 = (volatile signed __int32 *)Entry;
        v105 = (unsigned __int32 *)Entry;
        *(_QWORD *)(v47 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v47 = 5;
      }
      LODWORD(v107) = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_152;
    if ( v8 == (volatile signed __int32 *)-208LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(v48, &v109);
LABEL_137:
      if ( (_DWORD)v107 )
      {
        if ( gWfpPerProContext )
        {
          v81 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v81 == 4 || *v81 == 5 )
            *v81 = 0;
        }
        KeLowerIrql(NewIrql);
      }
      if ( EnterpriseContext )
      {
        WfpReportSysErrorAsNtStatus(v49, (int)"SrpGetEnterpriseContextTokenAccessInformation", EnterpriseContext);
        v82 = (const void **)v109;
      }
      else
      {
        v82 = (const void **)v109;
        *((_QWORD *)v8 + 22) = *((_QWORD *)v109 + 1);
        if ( *((_DWORD *)v82 + 1) )
        {
          v83 = (void **)(v8 + 42);
          if ( !WfpPoolAllocNonPaged(*((unsigned __int16 *)v82 + 8) + 2LL, 0x45656C41u, (__int64 *)v8 + 21) )
          {
            memmove(*v83, v82[3], *((unsigned __int16 *)v82 + 8));
            v84 = *((unsigned __int16 *)v82 + 8);
            *((_WORD *)v8 + 80) = v84;
            *((_WORD *)v8 + 81) = *((_WORD *)v82 + 9);
            *((_WORD *)*v83 + ((unsigned __int64)v84 >> 1)) = 0;
          }
        }
      }
      if ( v82 )
        ExFreePoolWithTag(v82, 0);
LABEL_152:
      v99 = 0LL;
      *(_WORD *)&v103.OldIrql = 0;
      v103.Flags = 0;
      v120 = *(_QWORD *)(v8 + 1);
      v85 = 0;
      v121 = *(_QWORD *)(v8 + 3);
      v107 = 0LL;
      WfpUpdateHash(&v120, 8LL, &v99);
      v87 = v99;
      v88 = (unsigned __int8 *)&v121;
      do
      {
        v89 = 37 * v87;
        v90 = *v88++;
        v87 = v89 + v90;
        --v86;
      }
      while ( v86 );
      v99 = (v87 << gAleNumHashEntryBits) | 4;
      *((_QWORD *)v8 + 12) = v99;
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v103);
      v25 = WfpAlepLookupTokenInformation(&v120, &v99, &v107);
      if ( (_DWORD)v25 == -1073741275
        || v107
        && (v100 = (PVOID)(v107 + 8),
            v91 = WfpAleIncrementWaitRefEx(v107 + 8, 1LL),
            v8 = (volatile signed __int32 *)Entry,
            !v91) )
      {
        v25 = WfpHashtableInsert(&gAleMasterHashTable, v8 + 20);
        if ( !v25 )
        {
          v85 = 1;
          v93 = (char *)Entry;
          v107 = (volatile signed __int32 *)Entry;
          LOBYTE(v92) = 1;
          *(_QWORD *)((char *)Entry + 20) = _InterlockedIncrement64(&gAleUserTokenInformationId);
          v94 = v93 + 32;
          WfpAleInitializeWaitRef((_DWORD)v93 + 32, v92, 0, (_DWORD)v93, (__int64)WfpAlepTokenInformationCleanup);
          v100 = v94;
          v8 = (volatile signed __int32 *)Entry;
          *v94 += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v95 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v95 == 4 )
          *v95 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &v103);
      if ( v25 )
      {
        v33 = "WfpAleInsertTokenInformation";
        v34 = v25;
        goto LABEL_164;
      }
      if ( v85 )
      {
        *v114 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v8, v29);
        v8 = v107;
      }
LABEL_169:
      *v115 = v8;
      v8 = 0LL;
      goto LABEL_170;
    }
    v117 = v8 + 52;
    v118 = 0LL;
    v100 = 0LL;
    P = 0LL;
    v116 = 0LL;
    v51 = 0LL;
    v99 = 0LL;
    v52 = QueryAttributes(&v116, 1LL, &P);
    v53 = P;
    EnterpriseContext = v52;
    if ( v52 >= 0 )
    {
      v49 = 0LL;
      v104 = 0LL;
      if ( !P )
        goto LABEL_81;
      v54 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v55 = v53[1];
          if ( *(_DWORD *)(v55 + 40LL * v54 + 24)
            && *(_QWORD *)(v55 + 40LL * v54 + 32)
            && (*(_WORD *)(v55 + 40LL * v54) & 0xFFFE) == 0x22 )
          {
            if ( RtlCompareMemory(
                   *(const void **)(v55 + 40LL * v54 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v55 + 40LL * v54)) == *(unsigned __int16 *)(v55 + 40LL * v54) )
            {
              v49 = *(_QWORD *)(v55 + 40LL * v54 + 32);
              v104 = v49;
            }
            else
            {
              v49 = v104;
            }
          }
          ++v54;
        }
        while ( v54 < *((_DWORD *)v53 + 1) );
        v51 = (_UNICODE_STRING *)v100;
        if ( v49 )
          v99 = *(_QWORD *)v49;
      }
    }
    if ( v53 )
      ExFreePoolWithTag(v53, 0);
LABEL_81:
    if ( EnterpriseContext < 0 )
      goto LABEL_137;
    v110 = 0LL;
    v56 = QueryAttributes(&v116, 8LL, &v110);
    v57 = v110;
    EnterpriseContext = v56;
    if ( v56 >= 0 )
    {
      if ( !v110 )
        goto LABEL_93;
      v58 = 0;
      if ( *((_DWORD *)v110 + 1) )
      {
        do
        {
          v59 = v57[1];
          v49 = 5LL * v58;
          if ( *(_DWORD *)(v59 + 40LL * v58 + 24)
            && *(_QWORD *)(v59 + 40LL * v58 + 32)
            && (*(_WORD *)(v59 + 40LL * v58) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v59 + 40LL * v58 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v59 + 40LL * v58));
          }
          ++v58;
        }
        while ( v58 < *((_DWORD *)v57 + 1) );
        v51 = 0LL;
      }
    }
    if ( v57 )
      ExFreePoolWithTag(v57, 0);
LABEL_93:
    if ( EnterpriseContext < 0 )
      goto LABEL_137;
    v112 = 0LL;
    EnterpriseContext = QueryAttributes(&v116, 2LL, &v112);
    if ( EnterpriseContext < 0 )
    {
      v49 = (__int64)v112;
      if ( v112 )
        ExFreePoolWithTag(v112, 0);
      goto LABEL_137;
    }
    v60 = 0;
    v61 = 0LL;
    v62 = v112;
    EnterpriseContext = 0;
    if ( v112 && *((_DWORD *)v112 + 1) )
    {
      v63 = 0;
      do
      {
        v64 = v62[1];
        if ( *(_DWORD *)(v64 + 40LL * v63 + 24) )
        {
          if ( *(_QWORD *)(v64 + 40LL * v63 + 32) )
          {
            v49 = *(unsigned __int16 *)(v64 + 40LL * v63);
            if ( (v49 & 0xFFFE) == 0x26 )
            {
              v65 = RtlCompareMemory(
                      *(const void **)(v64 + 40LL * v63 + 8),
                      L"EDP://EnterpriseIds",
                      *(unsigned __int16 *)(v64 + 40LL * v63));
              v49 = *(unsigned __int16 *)(v64 + 40LL * v63);
              if ( v65 == v49 )
              {
                v60 = *(_DWORD *)(v64 + 40LL * v63 + 24);
                v61 = *(const UNICODE_STRING **)(v64 + 40LL * v63 + 32);
              }
            }
          }
        }
        ++v63;
      }
      while ( v63 < *((_DWORD *)v62 + 1) );
      v8 = (volatile signed __int32 *)v105;
      EnterpriseContext = 0;
      v51 = (_UNICODE_STRING *)v100;
    }
    if ( v60 && !v61 || (v99 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      EnterpriseContext = -1073741811;
LABEL_132:
      if ( v62 )
        ExFreePoolWithTag(v62, 0);
      if ( EnterpriseContext < 0 && v51 )
        ExFreePoolWithTag(v51, 0);
      goto LABEL_137;
    }
    if ( v60 || (v99 & 1) != 0 || (v99 & 0xA) == 0 )
    {
      v67 = v99;
      v51 = 0LL;
      v66 = 0;
      if ( v60 && v61 )
      {
        v49 = 0xFFFFFFFFLL;
        if ( 16 * (unsigned __int64)v60 <= 0xFFFFFFFF )
        {
          LODWORD(v104) = 0;
          p_Length = &v61->Length;
          while ( 1 )
          {
            v69 = *p_Length;
            v99 = v67;
            pusResult[0] = 0;
            EnterpriseContext = RtlUShortAdd(v69, 2u, pusResult);
            if ( EnterpriseContext < 0 )
              goto LABEL_130;
            v49 = v70 + pusResult[0];
            if ( (unsigned int)v49 < v70 )
              goto LABEL_129;
            p_Length = (USHORT *)(v71 + 16);
            v67 = v99;
            LODWORD(v104) = v104 + 1;
            v66 = v70 + pusResult[0];
            EnterpriseContext = 0;
            if ( (unsigned int)v104 >= v60 )
              goto LABEL_120;
          }
        }
        goto LABEL_129;
      }
    }
    else
    {
      v51 = 0LL;
      v99 &= 0xFFFFFFFFFFFFFFF5uLL;
      v66 = 0;
    }
LABEL_120:
    v49 = v66 + 32;
    v100 = 0LL;
    v72 = v62;
    if ( (unsigned int)v49 >= v66 )
    {
      v73 = v66 + 16;
      if ( !v60 )
        v73 = v66 + 32;
      v74 = v73;
      Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v73, 1950576197LL);
      v51 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v74);
        v76 = v99;
        v49 = (__int64)&v51[1];
        *(_DWORD *)&v51->Length = 1;
        v62 = v72;
        v51->Buffer = (PWCH)v76;
        *(_DWORD *)(&v51->MaximumLength + 1) = v60;
        v100 = &v51[v60 + 1];
        if ( v60 )
        {
          LODWORD(v104) = 0;
          v77 = &v51[v60 + 1];
          v78 = v51 + 1;
          v79 = v60;
          v99 = (__int64)v72;
          do
          {
            v80 = v61->Length + 2;
            memset(v77, 0, v80);
            v78->MaximumLength = v80;
            v78->Length = 0;
            v78->Buffer = (PWCH)v77;
            RtlCopyUnicodeString(v78, v61);
            v77 = (_UNICODE_STRING *)((char *)v77 + v80);
            ++v78;
            ++v61;
            --v79;
          }
          while ( v79 );
          v8 = (volatile signed __int32 *)v105;
          EnterpriseContext = v104;
          v62 = (_QWORD *)v99;
        }
      }
      else
      {
        v51 = (_UNICODE_STRING *)v100;
        EnterpriseContext = -1073741801;
        v62 = v72;
      }
      goto LABEL_130;
    }
LABEL_129:
    EnterpriseContext = -1073741675;
LABEL_130:
    if ( EnterpriseContext >= 0 )
      v109 = v51;
    goto LABEL_132;
  }
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             tokenInformationLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  v39 = WfpPoolAllocNonPaged(accessTokenSize + 208 + ((ReturnLength + 7) & 0xFFFFFFF8), 0x53656C41u, (__int64 *)&Entry);
  v8 = (volatile signed __int32 *)Entry;
  v25 = v39;
  if ( !v39 )
  {
    v105 = (unsigned __int32 *)Entry;
    v25 = WfpAleCaptureTokenAccessInformation(a2, (char *)Entry + 208, &v108);
    if ( !v25 )
    {
      v37 = v108;
      goto LABEL_46;
    }
  }
LABEL_170:
  if ( v8 )
    WfpAleFreeTokenInformation((__int64)v8, v29);
  if ( v25 )
    WfpReportError(v25, "WfpAleAcquireTokenInformationFromToken");
  return v25;
}
