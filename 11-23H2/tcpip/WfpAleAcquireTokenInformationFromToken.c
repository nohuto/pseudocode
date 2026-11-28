/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0067D90 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C00867AC (WfpAleCaptureTokenInformation.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BBD5C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0173454 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0027CAC (WfpAleFreeTokenInformation.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     QueryAttributes @ 0x1C0069314 (QueryAttributes.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0069510 (WfpAlepLookupTokenInformation.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpAleInitializeWaitRef @ 0x1C006A29C (WfpAleInitializeWaitRef.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1C0087C8C (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0087D88 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     RtlUnicodeStringInit @ 0x1C00D35BC (RtlUnicodeStringInit.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D3758 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 *     RtlUShortAdd @ 0x1C01CAA38 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01CAB78 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0248080 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C02480DC (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _BYTE *a5)
{
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rsi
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
  unsigned int **v40; // r12
  int v41; // eax
  const wchar_t *v42; // rdx
  __int64 v43; // rcx
  unsigned int *v44; // r14
  unsigned int v45; // edi
  __int64 v46; // r15
  __int64 v47; // rcx
  int v48; // eax
  unsigned int *v49; // rax
  unsigned int v50; // r15d
  PSID *v51; // rbx
  NTSTATUS v52; // eax
  _UNICODE_STRING *v53; // r12
  unsigned int v54; // edi
  __int64 v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  NTSTATUS EnterpriseContext; // r14d
  int v60; // eax
  _QWORD *v61; // rbx
  unsigned int v62; // r13d
  __int64 v63; // r15
  int v64; // eax
  _QWORD *v65; // rbx
  unsigned int v66; // edi
  __int64 v67; // r9
  unsigned int v68; // ebx
  const UNICODE_STRING *v69; // r13
  _QWORD *v70; // r15
  unsigned int v71; // r12d
  __int64 v72; // r14
  SIZE_T v73; // rax
  unsigned int v74; // r9d
  __int64 v75; // rdx
  USHORT *p_Length; // r10
  USHORT v77; // cx
  unsigned int v78; // r9d
  __int64 v79; // r10
  _QWORD *v80; // rdi
  unsigned int v81; // eax
  size_t v82; // r15
  _UNICODE_STRING *Pool2; // rax
  __int64 v84; // rax
  _UNICODE_STRING *v85; // r15
  _UNICODE_STRING *v86; // r14
  __int64 v87; // rsi
  USHORT v88; // bx
  _DWORD *v89; // r8
  const void **v90; // rdi
  void **v91; // rbx
  unsigned int v92; // edx
  char v93; // r14
  __int64 v94; // r10
  __int64 v95; // rax
  unsigned __int8 *v96; // r8
  unsigned __int64 v97; // r12
  __int64 v98; // rcx
  __int64 v99; // rax
  char v100; // al
  int v101; // edx
  char *v102; // r9
  _DWORD *v103; // rbx
  _DWORD *v104; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  PVOID Entry; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v108; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v109; // [rsp+48h] [rbp-B8h]
  USHORT pusResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  struct _LOCK_STATE_EX v112; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v113; // [rsp+60h] [rbp-A0h]
  unsigned __int32 *v114; // [rsp+68h] [rbp-98h]
  ULONG ReturnLength; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v116; // [rsp+78h] [rbp-88h] BYREF
  ULONG v117; // [rsp+80h] [rbp-80h] BYREF
  PVOID v118; // [rsp+88h] [rbp-78h] BYREF
  int v119; // [rsp+90h] [rbp-70h] BYREF
  PVOID v120; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v122; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v123; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 **v124; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v126; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v127; // [rsp+E0h] [rbp-20h]
  __int64 v128; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v130; // [rsp+108h] [rbp+8h] BYREF
  __int64 v131; // [rsp+110h] [rbp+10h] BYREF
  _OWORD CapabilityGroupSid[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v133; // [rsp+138h] [rbp+38h]
  int v134; // [rsp+140h] [rbp+40h]
  _OWORD CapabilitySid[3]; // [rsp+148h] [rbp+48h] BYREF

  v124 = a4;
  *a4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Entry = 0LL;
  v123 = a5;
  *a5 = 1;
  v10 = (unsigned __int8 *)a3;
  *(_WORD *)&LockState.OldIrql = 0;
  v11 = 8LL;
  LockState.Flags = 0;
  do
  {
    v12 = *v10++;
    v6 = v12 + 37 * v6;
    --v11;
  }
  while ( v11 );
  v13 = a3 + 2;
  v14 = 8LL;
  v15 = (unsigned __int8 *)(a3 + 2);
  do
  {
    v16 = *v15++;
    v6 = v16 + 37 * v6;
    --v14;
  }
  while ( v14 );
  v17 = (v6 << gAleNumHashEntryBits) | 4;
  v18 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v18 && gWfpPerProContext )
  {
    v19 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v7 = (volatile signed __int32 *)Entry;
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
    v109 = p_Signature + 4;
    v114 = (unsigned __int32 *)(p_Signature + 4);
    v26 = *((_BYTE *)p_Signature + 37);
    while ( 1 )
    {
      v27 = *v114;
      if ( (*v114 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
        break;
      v24 = v27 + 4;
      if ( v27 == _InterlockedCompareExchange((volatile signed __int32 *)v114, v24, v27) )
      {
        v7 = (volatile signed __int32 *)Entry;
        goto LABEL_30;
      }
    }
    v7 = 0LL;
    v25 = WfpReportSysErrorAsNtStatus(v24, (int)"WfpAleAcquireTokenInformationEx", -1073741275);
  }
  else
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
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
      WPP_SF_sd(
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
      goto LABEL_183;
    goto LABEL_182;
  }
  v119 = 0;
  v30 = tokenInformationLookasideList + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v30 + 176) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, v30 + 64);
  v114 = (unsigned __int32 *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v30 + 64));
  Entry = v114;
  v7 = (volatile signed __int32 *)v114;
  if ( !v114 )
  {
    v32 = WfpReportSysErrorAsNtStatus(v31, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v25 = v32;
    if ( v32 )
    {
      v33 = "WfpAllocateFromPerProcessorLookasideList";
      v34 = v32;
LABEL_177:
      WfpReportError(v34, v33);
      goto LABEL_183;
    }
  }
  memset((void *)v7, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)v7 + 7) |= 1u;
  ReturnLength = 0;
  v25 = 0LL;
  v35 = ZwQueryInformationToken(a2, TokenAccessInformation, (PVOID)(v7 + 52), 0x800u, &ReturnLength);
  if ( v35 )
    v25 = WfpReportSysErrorAsNtStatus(v36, (int)"ZwQueryInformationToken", v35);
  v37 = ReturnLength;
  v117 = ReturnLength;
  if ( (_DWORD)v25 != -1073741789 )
  {
    if ( v25 )
      goto LABEL_183;
LABEL_46:
    *v7 = 1399155777;
    *(_QWORD *)(v7 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(v7 + 3) = *(_QWORD *)v13;
    *((_QWORD *)v7 + 8) = a2;
    v40 = (unsigned int **)(v7 + 52);
    *((_DWORD *)v7 + 18) = v37;
    v109 = (PVOID)(v7 + 52);
    v41 = SeTokenFromAccessInformation(
            v7 + 52,
            (char *)v7 + ((v37 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 208,
            (unsigned int)accessTokenSize,
            &v119);
    if ( v41 )
    {
      v25 = WfpReportSysErrorAsNtStatus(v43, (int)"SeTokenFromAccessInformation", v41);
      goto LABEL_183;
    }
    v44 = *v40;
    v45 = 0;
    if ( **v40 )
    {
      do
      {
        v46 = *((_QWORD *)v44 + 1);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v46 + 16LL * v45)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v46 + 16LL * v45), 0) == 80 )
          {
            v47 = *((_QWORD *)v44 + 1);
            v48 = *(_DWORD *)(v47 + 16LL * v45 + 8);
            if ( (v48 & 0x10) == 0 )
              *(_DWORD *)(v47 + 16LL * v45 + 8) = v48 | 4;
          }
        }
        ++v45;
      }
      while ( v45 < *v44 );
      v40 = (unsigned int **)v109;
    }
    if ( *((_DWORD *)v7 + 60) == 1 )
    {
      _InterlockedOr(v7 + 7, 4u);
      v7 = (volatile signed __int32 *)Entry;
      v114 = (unsigned __int32 *)Entry;
    }
    if ( TokenHandle )
    {
      v25 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
      if ( v25 )
        goto LABEL_183;
      WfpAleAcquireFqbnFromToken(TokenHandle, v7);
      WfpAleGetPolicyAppIdTagFromToken(TokenHandle, v7);
    }
    *((_BYTE *)v7 + 152) = 0;
    v49 = v40[8];
    DestinationString = 0LL;
    v50 = *v49;
    v51 = (PSID *)*((_QWORD *)v49 + 1);
    v133 = 0LL;
    v134 = 0;
    memset(CapabilityGroupSid, 0, sizeof(CapabilityGroupSid));
    memset(CapabilitySid, 0, sizeof(CapabilitySid));
    RtlUnicodeStringInit(&DestinationString, v42);
    v52 = RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid);
    v53 = 0LL;
    v54 = 0;
    if ( v50 )
    {
      v55 = v52;
      do
      {
        if ( RtlEqualSid(*v51, &unk_1C01E5A50) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 1u;
        }
        else if ( RtlEqualSid(*v51, &unk_1C01E5A40) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 2u;
        }
        else if ( RtlEqualSid(*v51, &unk_1C01E5A30) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 4u;
        }
        else if ( v55 >= 0 && RtlEqualSid(*v51, CapabilitySid) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 8u;
        }
        if ( (v7[38] & 0xF) == 0xF )
          break;
        ++v54;
        v51 += 2;
      }
      while ( v54 < v50 );
    }
    v118 = 0LL;
    *((_OWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 22) = 0LL;
    NewIrql = 0;
    LODWORD(v116) = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v56 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v7 = (volatile signed __int32 *)Entry;
        v114 = (unsigned __int32 *)Entry;
        *(_QWORD *)(v56 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v56 = 5;
      }
      LODWORD(v116) = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_165;
    if ( v7 == (volatile signed __int32 *)-208LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(v57, &v118);
LABEL_150:
      if ( (_DWORD)v116 )
      {
        if ( gWfpPerProContext )
        {
          v89 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v89 == 4 || *v89 == 5 )
            *v89 = 0;
        }
        KeLowerIrql(NewIrql);
      }
      if ( EnterpriseContext )
      {
        WfpReportSysErrorAsNtStatus(v58, (int)"SrpGetEnterpriseContextTokenAccessInformation", EnterpriseContext);
        v90 = (const void **)v118;
      }
      else
      {
        v90 = (const void **)v118;
        *((_QWORD *)v7 + 22) = *((_QWORD *)v118 + 1);
        if ( *((_DWORD *)v90 + 1) )
        {
          v91 = (void **)(v7 + 42);
          if ( !WfpPoolAllocNonPaged(*((unsigned __int16 *)v90 + 8) + 2LL, 0x45656C41u, (__int64 *)v7 + 21) )
          {
            memmove(*v91, v90[3], *((unsigned __int16 *)v90 + 8));
            v92 = *((unsigned __int16 *)v90 + 8);
            *((_WORD *)v7 + 80) = v92;
            *((_WORD *)v7 + 81) = *((_WORD *)v90 + 9);
            *((_WORD *)*v91 + ((unsigned __int64)v92 >> 1)) = 0;
          }
        }
      }
      if ( v90 )
        ExFreePoolWithTag(v90, 0);
LABEL_165:
      v108 = 0LL;
      *(_WORD *)&v112.OldIrql = 0;
      v112.Flags = 0;
      v130 = *(_QWORD *)(v7 + 1);
      v93 = 0;
      v131 = *(_QWORD *)(v7 + 3);
      v116 = 0LL;
      WfpUpdateHash(&v130, 8LL, &v108);
      v95 = v108;
      v96 = (unsigned __int8 *)&v131;
      v97 = (unsigned int)(v94 - 7);
      do
      {
        v98 = 37 * v95;
        v99 = *v96;
        v96 += v97;
        v95 = v98 + v99;
        v94 -= v97;
      }
      while ( v94 );
      v108 = (v95 << gAleNumHashEntryBits) | 4;
      *((_QWORD *)v7 + 12) = v108;
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v112);
      v25 = WfpAlepLookupTokenInformation(&v130, &v108, &v116);
      if ( (_DWORD)v25 == -1073741275
        || v116
        && (v109 = (PVOID)(v116 + 8),
            v100 = WfpAleIncrementWaitRefEx(v116 + 8, (unsigned int)v97),
            v7 = (volatile signed __int32 *)Entry,
            !v100) )
      {
        v25 = WfpHashtableInsert(&gAleMasterHashTable, v7 + 20);
        if ( !v25 )
        {
          v93 = v97;
          v102 = (char *)Entry;
          v116 = (volatile signed __int32 *)Entry;
          LOBYTE(v101) = v97;
          *(_QWORD *)((char *)Entry + 20) = v97 + _InterlockedExchangeAdd64(&gAleUserTokenInformationId, v97);
          v103 = v102 + 32;
          WfpAleInitializeWaitRef((_DWORD)v102 + 32, v101, 0, (_DWORD)v102, (__int64)WfpAlepTokenInformationCleanup);
          v109 = v103;
          v7 = (volatile signed __int32 *)Entry;
          *v103 += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v104 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v104 == 4 )
          *v104 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &v112);
      if ( v25 )
      {
        v33 = "WfpAleInsertTokenInformation";
        v34 = v25;
        goto LABEL_177;
      }
      if ( v93 )
      {
        *v123 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v7, v29);
        v7 = v116;
      }
LABEL_182:
      *v124 = v7;
      v7 = 0LL;
      goto LABEL_183;
    }
    v127 = v7 + 52;
    v128 = 0LL;
    v109 = 0LL;
    P = 0LL;
    v126 = 0LL;
    v108 = 0LL;
    v60 = QueryAttributes(&v126, 1LL, &P);
    v61 = P;
    EnterpriseContext = v60;
    if ( v60 >= 0 )
    {
      v58 = 0LL;
      v113 = 0LL;
      if ( !P )
        goto LABEL_94;
      v62 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v63 = v61[1];
          if ( *(_DWORD *)(v63 + 40LL * v62 + 24)
            && *(_QWORD *)(v63 + 40LL * v62 + 32)
            && (*(_WORD *)(v63 + 40LL * v62) & 0xFFFE) == 0x22 )
          {
            if ( RtlCompareMemory(
                   *(const void **)(v63 + 40LL * v62 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v63 + 40LL * v62)) == *(unsigned __int16 *)(v63 + 40LL * v62) )
            {
              v58 = *(_QWORD *)(v63 + 40LL * v62 + 32);
              v113 = v58;
            }
            else
            {
              v58 = v113;
            }
          }
          ++v62;
        }
        while ( v62 < *((_DWORD *)v61 + 1) );
        if ( v58 )
          v108 = *(_QWORD *)v58;
      }
    }
    if ( v61 )
      ExFreePoolWithTag(v61, 0);
LABEL_94:
    if ( EnterpriseContext < 0 )
      goto LABEL_150;
    v122 = 0LL;
    v64 = QueryAttributes(&v126, 8LL, &v122);
    v65 = v122;
    EnterpriseContext = v64;
    if ( v64 >= 0 )
    {
      if ( !v122 )
        goto LABEL_106;
      v66 = 0;
      if ( *((_DWORD *)v122 + 1) )
      {
        do
        {
          v67 = v65[1];
          v58 = 5LL * v66;
          if ( *(_DWORD *)(v67 + 40LL * v66 + 24)
            && *(_QWORD *)(v67 + 40LL * v66 + 32)
            && (*(_WORD *)(v67 + 40LL * v66) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v67 + 40LL * v66 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v67 + 40LL * v66));
          }
          ++v66;
        }
        while ( v66 < *((_DWORD *)v65 + 1) );
        v53 = 0LL;
      }
    }
    if ( v65 )
      ExFreePoolWithTag(v65, 0);
LABEL_106:
    if ( EnterpriseContext < 0 )
      goto LABEL_150;
    v120 = 0LL;
    EnterpriseContext = QueryAttributes(&v126, 2LL, &v120);
    if ( EnterpriseContext < 0 )
    {
      v58 = (__int64)v120;
      if ( v120 )
        ExFreePoolWithTag(v120, 0);
      goto LABEL_150;
    }
    v68 = 0;
    v69 = 0LL;
    v70 = v120;
    EnterpriseContext = 0;
    if ( v120 && *((_DWORD *)v120 + 1) )
    {
      v71 = 0;
      do
      {
        v72 = v70[1];
        if ( *(_DWORD *)(v72 + 40LL * v71 + 24) )
        {
          if ( *(_QWORD *)(v72 + 40LL * v71 + 32) )
          {
            v58 = *(unsigned __int16 *)(v72 + 40LL * v71);
            if ( (v58 & 0xFFFE) == 0x26 )
            {
              v73 = RtlCompareMemory(
                      *(const void **)(v72 + 40LL * v71 + 8),
                      L"EDP://EnterpriseIds",
                      *(unsigned __int16 *)(v72 + 40LL * v71));
              v58 = *(unsigned __int16 *)(v72 + 40LL * v71);
              if ( v73 == v58 )
              {
                v68 = *(_DWORD *)(v72 + 40LL * v71 + 24);
                v69 = *(const UNICODE_STRING **)(v72 + 40LL * v71 + 32);
              }
            }
          }
        }
        ++v71;
      }
      while ( v71 < *((_DWORD *)v70 + 1) );
      v7 = (volatile signed __int32 *)v114;
      EnterpriseContext = 0;
      v53 = (_UNICODE_STRING *)v109;
    }
    if ( v68 && !v69 || (v108 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      EnterpriseContext = -1073741811;
LABEL_145:
      if ( v70 )
        ExFreePoolWithTag(v70, 0);
      if ( EnterpriseContext < 0 && v53 )
        ExFreePoolWithTag(v53, 0);
      goto LABEL_150;
    }
    if ( v68 || (v108 & 1) != 0 || (v108 & 0xA) == 0 )
    {
      v75 = v108;
      v53 = 0LL;
      v74 = 0;
      if ( v68 && v69 )
      {
        v58 = 0xFFFFFFFFLL;
        if ( 16 * (unsigned __int64)v68 <= 0xFFFFFFFF )
        {
          LODWORD(v113) = 0;
          p_Length = &v69->Length;
          while ( 1 )
          {
            v77 = *p_Length;
            v108 = v75;
            pusResult[0] = 0;
            EnterpriseContext = RtlUShortAdd(v77, 2u, pusResult);
            if ( EnterpriseContext < 0 )
              goto LABEL_143;
            v58 = v78 + pusResult[0];
            if ( (unsigned int)v58 < v78 )
              goto LABEL_142;
            p_Length = (USHORT *)(v79 + 16);
            v75 = v108;
            LODWORD(v113) = v113 + 1;
            v74 = v78 + pusResult[0];
            EnterpriseContext = 0;
            if ( (unsigned int)v113 >= v68 )
              goto LABEL_133;
          }
        }
        goto LABEL_142;
      }
    }
    else
    {
      v53 = 0LL;
      v108 &= 0xFFFFFFFFFFFFFFF5uLL;
      v74 = 0;
    }
LABEL_133:
    v58 = v74 + 32;
    v109 = 0LL;
    v80 = v70;
    if ( (unsigned int)v58 >= v74 )
    {
      v81 = v74 + 16;
      if ( !v68 )
        v81 = v74 + 32;
      v82 = v81;
      Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v81, 1950576197LL);
      v53 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v82);
        v84 = v108;
        v58 = (__int64)&v53[1];
        *(_DWORD *)&v53->Length = 1;
        v70 = v80;
        v53->Buffer = (PWCH)v84;
        *(_DWORD *)(&v53->MaximumLength + 1) = v68;
        v109 = &v53[v68 + 1];
        if ( v68 )
        {
          LODWORD(v113) = 0;
          v85 = &v53[v68 + 1];
          v86 = v53 + 1;
          v87 = v68;
          v108 = (__int64)v80;
          do
          {
            v88 = v69->Length + 2;
            memset(v85, 0, v88);
            v86->MaximumLength = v88;
            v86->Length = 0;
            v86->Buffer = (PWCH)v85;
            RtlCopyUnicodeString(v86, v69);
            v85 = (_UNICODE_STRING *)((char *)v85 + v88);
            ++v86;
            ++v69;
            --v87;
          }
          while ( v87 );
          v7 = (volatile signed __int32 *)v114;
          EnterpriseContext = v113;
          v70 = (_QWORD *)v108;
        }
      }
      else
      {
        v53 = (_UNICODE_STRING *)v109;
        EnterpriseContext = -1073741801;
        v70 = v80;
      }
      goto LABEL_143;
    }
LABEL_142:
    EnterpriseContext = -1073741675;
LABEL_143:
    if ( EnterpriseContext >= 0 )
      v118 = v53;
    goto LABEL_145;
  }
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             tokenInformationLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  v39 = WfpPoolAllocNonPaged(accessTokenSize + 208 + ((ReturnLength + 7) & 0xFFFFFFF8), 0x53656C41u, (__int64 *)&Entry);
  v7 = (volatile signed __int32 *)Entry;
  v25 = v39;
  if ( !v39 )
  {
    v114 = (unsigned __int32 *)Entry;
    v25 = WfpAleCaptureTokenAccessInformation(a2, (char *)Entry + 208, &v117);
    if ( !v25 )
    {
      v37 = v117;
      goto LABEL_46;
    }
  }
LABEL_183:
  if ( v7 )
    WfpAleFreeTokenInformation((__int64)v7, v29);
  if ( v25 )
    WfpReportError(v25, "WfpAleAcquireTokenInformationFromToken");
  return v25;
}
