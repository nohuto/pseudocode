/*
 * XREFs of WfpAleAcquireTokenInformationFromToken
 * Callers:
 *     WfpAleCaptureSecurityInformation
 *     WfpAleCaptureTokenInformation
 *     WfpAleProcessTokenReference
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     QueryAttributes
 *     RtlUnicodeStringInit
 *     RtlUShortAdd
 *     SrpGetEnterpriseContext
 *     WfpAcquireFastWriteLock
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleCaptureTokenAccessInformation
 *     WfpAleFreeTokenInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleIncrementWaitRefEx
 *     WfpAleInitializeWaitRef
 *     WfpAlepLookupTokenInformation
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _DWORD *a3,
        ULONG_PTR **a4,
        _BYTE *a5)
{
  __int64 v6; // rdi
  ULONG_PTR *v7; // rsi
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
  unsigned __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  const char *v32; // rdx
  int v33; // ecx
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  ULONG v36; // ecx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v38; // rax
  unsigned int **v39; // r12
  NTSTATUS v40; // eax
  const wchar_t *v41; // rdx
  __int64 v42; // rcx
  unsigned int *v43; // r14
  unsigned int v44; // edi
  __int64 v45; // r15
  __int64 v46; // rcx
  int v47; // eax
  unsigned int *v48; // rax
  unsigned int v49; // r15d
  PSID *v50; // rbx
  NTSTATUS v51; // eax
  UNICODE_STRING *v52; // r12
  unsigned int v53; // edi
  __int64 v54; // r14
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int EnterpriseContext; // r14d
  int v59; // eax
  _QWORD *v60; // rbx
  unsigned int v61; // r13d
  __int64 v62; // r15
  int v63; // eax
  _QWORD *v64; // rbx
  unsigned int v65; // edi
  __int64 v66; // r9
  unsigned int v67; // ebx
  const UNICODE_STRING *v68; // r13
  _QWORD *v69; // r15
  unsigned int v70; // r12d
  __int64 v71; // r14
  SIZE_T v72; // rax
  unsigned int v73; // r9d
  ULONG_PTR v74; // rdx
  USHORT *p_Length; // r10
  USHORT v76; // cx
  unsigned int v77; // r9d
  __int64 v78; // r10
  __int64 v79; // rdi
  unsigned int v80; // eax
  size_t v81; // r15
  UNICODE_STRING *Pool2; // rax
  ULONG_PTR v83; // rax
  UNICODE_STRING *v84; // r15
  UNICODE_STRING *v85; // r14
  __int64 v86; // rsi
  USHORT v87; // bx
  _DWORD *v88; // r8
  const void **v89; // rdi
  void **v90; // rbx
  unsigned int v91; // edx
  char v92; // r14
  __int64 v93; // r10
  ULONG_PTR v94; // rax
  unsigned __int8 *v95; // r8
  unsigned __int64 v96; // r12
  __int64 v97; // rcx
  __int64 v98; // rax
  char v99; // al
  char *v100; // r9
  _DWORD *v101; // rbx
  _DWORD *v102; // rcx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  PVOID Entry; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v107; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v108; // [rsp+48h] [rbp-B8h]
  USHORT pusResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  _LOCK_STATE_EX v111; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v112; // [rsp+60h] [rbp-A0h]
  unsigned __int32 *v113; // [rsp+68h] [rbp-98h]
  ULONG v114; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR *v115; // [rsp+78h] [rbp-88h] BYREF
  ULONG v116; // [rsp+80h] [rbp-80h] BYREF
  PVOID v117; // [rsp+88h] [rbp-78h] BYREF
  ULONG RequiredLength; // [rsp+90h] [rbp-70h] BYREF
  PVOID v119; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v121; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v122; // [rsp+B0h] [rbp-50h]
  ULONG_PTR **v123; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v125; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR *v126; // [rsp+E0h] [rbp-20h]
  __int64 v127; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v129; // [rsp+108h] [rbp+8h] BYREF
  __int64 v130; // [rsp+110h] [rbp+10h] BYREF
  _OWORD CapabilityGroupSid[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v132; // [rsp+138h] [rbp+38h]
  int v133; // [rsp+140h] [rbp+40h]
  _OWORD CapabilitySid[3]; // [rsp+148h] [rbp+48h] BYREF

  v123 = a4;
  *a4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Entry = 0LL;
  v122 = a5;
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
    v7 = (ULONG_PTR *)Entry;
    *(_QWORD *)(v19 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
        {
          break;
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
      {
        goto LABEL_14;
      }
    }
    Entry = p_Signature;
    v25 = 0LL;
    v108 = p_Signature + 4;
    v113 = (unsigned __int32 *)(p_Signature + 4);
    v26 = *((_BYTE *)p_Signature + 37);
    while ( 1 )
    {
      v27 = *v113;
      if ( (*v113 & 2) != 0 || (v27 & 1) == 0 && (v26 || v27 < 4) )
      {
        break;
      }
      v24 = v27 + 4;
      if ( v27 == _InterlockedCompareExchange((volatile signed __int32 *)v113, v24, v27) )
      {
        v7 = (ULONG_PTR *)Entry;
        goto LABEL_30;
      }
    }
    v7 = 0LL;
    v25 = WfpReportSysErrorAsNtStatus(v24, "WfpAleAcquireTokenInformationEx", -1073741275);
  }
  else
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAlepLookupTokenInformation",
        -1073741275);
    }
    v25 = -1073741275LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 )
    {
      v25 = -1073741275LL;
    }
    else
    {
      LODWORD(ReturnLength) = -1073741275;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAlepLookupTokenInformation",
        ReturnLength);
    }
  }
LABEL_30:
  if ( gWfpPerProContext )
  {
    v28 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v28 == 4 )
    {
      **v28 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (_DWORD)v25 != -1073741275 )
  {
    if ( v25 )
    {
      goto LABEL_183;
    }
    goto LABEL_182;
  }
  RequiredLength = 0;
  v29 = tokenInformationLookasideList + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v29 + 176) )
  {
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, v29 + 64);
  }
  v113 = (unsigned __int32 *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v29 + 64));
  Entry = v113;
  v7 = (ULONG_PTR *)v113;
  if ( !v113 )
  {
    v31 = WfpReportSysErrorAsNtStatus(v30, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v25 = v31;
    if ( v31 )
    {
      v32 = "WfpAllocateFromPerProcessorLookasideList";
      v33 = v31;
LABEL_177:
      WfpReportError(v33, v32);
      goto LABEL_183;
    }
  }
  memset(v7, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)v7 + 7) |= 1u;
  v114 = 0;
  v25 = 0LL;
  v34 = ZwQueryInformationToken(a2, TokenAccessInformation, v7 + 26, 0x800u, &v114);
  if ( v34 )
  {
    v25 = WfpReportSysErrorAsNtStatus(v35, "ZwQueryInformationToken", v34);
  }
  v36 = v114;
  v116 = v114;
  if ( (_DWORD)v25 != -1073741789 )
  {
    if ( v25 )
    {
      goto LABEL_183;
    }
LABEL_46:
    *(_DWORD *)v7 = 1399155777;
    *(ULONG_PTR *)((char *)v7 + 4) = *(_QWORD *)a3;
    *(ULONG_PTR *)((char *)v7 + 12) = *(_QWORD *)v13;
    v7[8] = (ULONG_PTR)a2;
    v39 = (unsigned int **)(v7 + 26);
    *((_DWORD *)v7 + 18) = v36;
    v108 = v7 + 26;
    v40 = SeTokenFromAccessInformation(
            (PTOKEN_ACCESS_INFORMATION)(v7 + 26),
            (char *)v7 + ((v36 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 208,
            accessTokenSize,
            &RequiredLength);
    if ( v40 )
    {
      v25 = WfpReportSysErrorAsNtStatus(v42, "SeTokenFromAccessInformation", v40);
      goto LABEL_183;
    }
    v43 = *v39;
    v44 = 0;
    if ( **v39 )
    {
      do
      {
        v45 = *((_QWORD *)v43 + 1);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v45 + 16LL * v44)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v45 + 16LL * v44), 0) == 80 )
          {
            v46 = *((_QWORD *)v43 + 1);
            v47 = *(_DWORD *)(v46 + 16LL * v44 + 8);
            if ( (v47 & 0x10) == 0 )
            {
              *(_DWORD *)(v46 + 16LL * v44 + 8) = v47 | 4;
            }
          }
        }
        ++v44;
      }
      while ( v44 < *v43 );
      v39 = (unsigned int **)v108;
    }
    if ( *((_DWORD *)v7 + 60) == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)v7 + 7, 4u);
      v7 = (ULONG_PTR *)Entry;
      v113 = (unsigned __int32 *)Entry;
    }
    if ( TokenHandle )
    {
      v25 = WfpAleAcquirePackageIdentityFromToken(TokenHandle, (__int64)v7);
      if ( v25 )
      {
        goto LABEL_183;
      }
      WfpAleAcquireFqbnFromToken((__int64)TokenHandle, (__int64)v7);
      WfpAleGetPolicyAppIdTagFromToken((__int64)TokenHandle, (__int64)v7);
    }
    *((_BYTE *)v7 + 152) = 0;
    v48 = v39[8];
    DestinationString = 0LL;
    v49 = *v48;
    v50 = (PSID *)*((_QWORD *)v48 + 1);
    v132 = 0LL;
    v133 = 0;
    memset(CapabilityGroupSid, 0, sizeof(CapabilityGroupSid));
    memset(CapabilitySid, 0, sizeof(CapabilitySid));
    RtlUnicodeStringInit(&DestinationString, v41);
    v51 = RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid);
    v52 = 0LL;
    v53 = 0;
    if ( v49 )
    {
      v54 = v51;
      do
      {
        if ( RtlEqualSid(*v50, &unk_1C01E5A50) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 1u;
        }
        else if ( RtlEqualSid(*v50, &unk_1C01E5A40) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 2u;
        }
        else if ( RtlEqualSid(*v50, &unk_1C01E5A30) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 4u;
        }
        else if ( v54 >= 0 && RtlEqualSid(*v50, CapabilitySid) == 1 )
        {
          *((_BYTE *)v7 + 152) |= 8u;
        }
        if ( (v7[19] & 0xF) == 0xF )
        {
          break;
        }
        ++v53;
        v50 += 2;
      }
      while ( v53 < v49 );
    }
    v117 = 0LL;
    *((_OWORD *)v7 + 10) = 0LL;
    v7[22] = 0LL;
    NewIrql = 0;
    LODWORD(v115) = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v55 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v7 = (ULONG_PTR *)Entry;
        v113 = (unsigned __int32 *)Entry;
        *(_QWORD *)(v55 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v55 = 5;
      }
      LODWORD(v115) = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
    {
      goto LABEL_165;
    }
    if ( v7 == (ULONG_PTR *)-208LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(v56, &v117);
LABEL_150:
      if ( (_DWORD)v115 )
      {
        if ( gWfpPerProContext )
        {
          v88 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v88 == 4 || *v88 == 5 )
          {
            *v88 = 0;
          }
        }
        KeLowerIrql(NewIrql);
      }
      if ( EnterpriseContext )
      {
        WfpReportSysErrorAsNtStatus(v57, "SrpGetEnterpriseContextTokenAccessInformation", EnterpriseContext);
        v89 = (const void **)v117;
      }
      else
      {
        v89 = (const void **)v117;
        v7[22] = *((_QWORD *)v117 + 1);
        if ( *((_DWORD *)v89 + 1) )
        {
          v90 = (void **)(v7 + 21);
          if ( !WfpPoolAllocNonPaged(*((unsigned __int16 *)v89 + 8) + 2LL, 'EelA', v7 + 21) )
          {
            memmove(*v90, v89[3], *((unsigned __int16 *)v89 + 8));
            v91 = *((unsigned __int16 *)v89 + 8);
            *((_WORD *)v7 + 80) = v91;
            *((_WORD *)v7 + 81) = *((_WORD *)v89 + 9);
            *((_WORD *)*v90 + ((unsigned __int64)v91 >> 1)) = 0;
          }
        }
      }
      if ( v89 )
      {
        ExFreePoolWithTag(v89, 0);
      }
LABEL_165:
      v107 = 0LL;
      *(_WORD *)&v111.OldIrql = 0;
      v111.Flags = 0;
      v129 = *(ULONG_PTR *)((char *)v7 + 4);
      v92 = 0;
      v130 = *(ULONG_PTR *)((char *)v7 + 12);
      v115 = 0LL;
      WfpUpdateHash((unsigned __int8 *)&v129, 8u, &v107);
      v94 = v107;
      v95 = (unsigned __int8 *)&v130;
      v96 = (unsigned int)(v93 - 7);
      do
      {
        v97 = 37 * v94;
        v98 = *v95;
        v95 += v96;
        v94 = v97 + v98;
        v93 -= v96;
      }
      while ( v93 );
      v107 = (v94 << gAleNumHashEntryBits) | 4;
      v7[12] = v107;
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v111);
      v25 = WfpAlepLookupTokenInformation((__int64)&v129, (ULONG_PTR *)&v107, &v115);
      if ( (_DWORD)v25 == -1073741275
        || v115
        && (v108 = v115 + 4, v99 = WfpAleIncrementWaitRefEx((__int64)(v115 + 4), v96), v7 = (ULONG_PTR *)Entry, !v99) )
      {
        v25 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v7 + 10));
        if ( !v25 )
        {
          v92 = v96;
          v100 = (char *)Entry;
          v115 = (ULONG_PTR *)Entry;
          *(_QWORD *)((char *)Entry + 20) = v96 + _InterlockedExchangeAdd64(&gAleUserTokenInformationId, v96);
          v101 = v100 + 32;
          WfpAleInitializeWaitRef((__int64)(v100 + 32), v96, 0, (__int64)v100, (__int64)WfpAlepTokenInformationCleanup);
          v108 = v101;
          v7 = (ULONG_PTR *)Entry;
          *v101 += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v102 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v102 == 4 )
        {
          *v102 = 0;
        }
      }
      NdisReleaseRWLock(gAleHashtableLock, &v111);
      if ( v25 )
      {
        v32 = "WfpAleInsertTokenInformation";
        v33 = v25;
        goto LABEL_177;
      }
      if ( v92 )
      {
        *v122 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v7);
        v7 = v115;
      }
LABEL_182:
      *v123 = v7;
      v7 = 0LL;
      goto LABEL_183;
    }
    v126 = v7 + 26;
    v127 = 0LL;
    v108 = 0LL;
    P = 0LL;
    v125 = 0LL;
    v107 = 0LL;
    v59 = QueryAttributes((__int64 *)&v125, 1, &P);
    v60 = P;
    EnterpriseContext = v59;
    if ( v59 >= 0 )
    {
      v57 = 0LL;
      v112 = 0LL;
      if ( !P )
      {
        goto LABEL_94;
      }
      v61 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v62 = v60[1];
          if ( *(_DWORD *)(v62 + 40LL * v61 + 24)
            && *(_QWORD *)(v62 + 40LL * v61 + 32)
            && (*(_WORD *)(v62 + 40LL * v61) & 0xFFFE) == 0x22 )
          {
            if ( RtlCompareMemory(
                   *(const void **)(v62 + 40LL * v61 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v62 + 40LL * v61)) == *(unsigned __int16 *)(v62 + 40LL * v61) )
            {
              v57 = *(_QWORD *)(v62 + 40LL * v61 + 32);
              v112 = v57;
            }
            else
            {
              v57 = v112;
            }
          }
          ++v61;
        }
        while ( v61 < *((_DWORD *)v60 + 1) );
        if ( v57 )
        {
          v107 = *(_QWORD *)v57;
        }
      }
    }
    if ( v60 )
    {
      ExFreePoolWithTag(v60, 0);
    }
LABEL_94:
    if ( EnterpriseContext < 0 )
    {
      goto LABEL_150;
    }
    v121 = 0LL;
    v63 = QueryAttributes((__int64 *)&v125, 8, &v121);
    v64 = v121;
    EnterpriseContext = v63;
    if ( v63 >= 0 )
    {
      if ( !v121 )
      {
        goto LABEL_106;
      }
      v65 = 0;
      if ( *((_DWORD *)v121 + 1) )
      {
        do
        {
          v66 = v64[1];
          v57 = 5LL * v65;
          if ( *(_DWORD *)(v66 + 40LL * v65 + 24)
            && *(_QWORD *)(v66 + 40LL * v65 + 32)
            && (*(_WORD *)(v66 + 40LL * v65) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v66 + 40LL * v65 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v66 + 40LL * v65));
          }
          ++v65;
        }
        while ( v65 < *((_DWORD *)v64 + 1) );
        v52 = 0LL;
      }
    }
    if ( v64 )
    {
      ExFreePoolWithTag(v64, 0);
    }
LABEL_106:
    if ( EnterpriseContext < 0 )
    {
      goto LABEL_150;
    }
    v119 = 0LL;
    EnterpriseContext = QueryAttributes((__int64 *)&v125, 2, &v119);
    if ( EnterpriseContext < 0 )
    {
      v57 = (__int64)v119;
      if ( v119 )
      {
        ExFreePoolWithTag(v119, 0);
      }
      goto LABEL_150;
    }
    v67 = 0;
    v68 = 0LL;
    v69 = v119;
    EnterpriseContext = 0;
    if ( v119 && *((_DWORD *)v119 + 1) )
    {
      v70 = 0;
      do
      {
        v71 = v69[1];
        if ( *(_DWORD *)(v71 + 40LL * v70 + 24) )
        {
          if ( *(_QWORD *)(v71 + 40LL * v70 + 32) )
          {
            v57 = *(unsigned __int16 *)(v71 + 40LL * v70);
            if ( (v57 & 0xFFFE) == 0x26 )
            {
              v72 = RtlCompareMemory(
                      *(const void **)(v71 + 40LL * v70 + 8),
                      L"EDP://EnterpriseIds",
                      *(unsigned __int16 *)(v71 + 40LL * v70));
              v57 = *(unsigned __int16 *)(v71 + 40LL * v70);
              if ( v72 == v57 )
              {
                v67 = *(_DWORD *)(v71 + 40LL * v70 + 24);
                v68 = *(const UNICODE_STRING **)(v71 + 40LL * v70 + 32);
              }
            }
          }
        }
        ++v70;
      }
      while ( v70 < *((_DWORD *)v69 + 1) );
      v7 = (ULONG_PTR *)v113;
      EnterpriseContext = 0;
      v52 = (UNICODE_STRING *)v108;
    }
    if ( v67 && !v68 || (v107 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      EnterpriseContext = -1073741811;
LABEL_145:
      if ( v69 )
      {
        ExFreePoolWithTag(v69, 0);
      }
      if ( EnterpriseContext < 0 && v52 )
      {
        ExFreePoolWithTag(v52, 0);
      }
      goto LABEL_150;
    }
    if ( v67 || (v107 & 1) != 0 || (v107 & 0xA) == 0 )
    {
      v74 = v107;
      v52 = 0LL;
      v73 = 0;
      if ( v67 && v68 )
      {
        v57 = 0xFFFFFFFFLL;
        if ( 16 * (unsigned __int64)v67 <= 0xFFFFFFFF )
        {
          LODWORD(v112) = 0;
          p_Length = &v68->Length;
          while ( 1 )
          {
            v76 = *p_Length;
            v107 = v74;
            pusResult[0] = 0;
            EnterpriseContext = RtlUShortAdd(v76, 2u, pusResult);
            if ( EnterpriseContext < 0 )
            {
              goto LABEL_143;
            }
            v57 = v77 + pusResult[0];
            if ( (unsigned int)v57 < v77 )
            {
              goto LABEL_142;
            }
            p_Length = (USHORT *)(v78 + 16);
            v74 = v107;
            LODWORD(v112) = v112 + 1;
            v73 = v77 + pusResult[0];
            EnterpriseContext = 0;
            if ( (unsigned int)v112 >= v67 )
            {
              goto LABEL_133;
            }
          }
        }
        goto LABEL_142;
      }
    }
    else
    {
      v52 = 0LL;
      v107 &= 0xFFFFFFFFFFFFFFF5uLL;
      v73 = 0;
    }
LABEL_133:
    v57 = v73 + 32;
    v108 = 0LL;
    v79 = (__int64)v69;
    if ( (unsigned int)v57 >= v73 )
    {
      v80 = v73 + 16;
      if ( !v67 )
      {
        v80 = v73 + 32;
      }
      v81 = v80;
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v80, 'tCnE');
      v52 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v81);
        v83 = v107;
        v57 = (__int64)&v52[1];
        *(_DWORD *)&v52->Length = 1;
        v69 = (_QWORD *)v79;
        v52->Buffer = (PWCH)v83;
        *(_DWORD *)(&v52->MaximumLength + 1) = v67;
        v108 = &v52[v67 + 1];
        if ( v67 )
        {
          LODWORD(v112) = 0;
          v84 = &v52[v67 + 1];
          v85 = v52 + 1;
          v86 = v67;
          v107 = v79;
          do
          {
            v87 = v68->Length + 2;
            memset(v84, 0, v87);
            v85->MaximumLength = v87;
            v85->Length = 0;
            v85->Buffer = &v84->Length;
            RtlCopyUnicodeString(v85, v68);
            v84 = (UNICODE_STRING *)((char *)v84 + v87);
            ++v85;
            ++v68;
            --v86;
          }
          while ( v86 );
          v7 = (ULONG_PTR *)v113;
          EnterpriseContext = v112;
          v69 = (_QWORD *)v107;
        }
      }
      else
      {
        v52 = (UNICODE_STRING *)v108;
        EnterpriseContext = -1073741801;
        v69 = (_QWORD *)v79;
      }
      goto LABEL_143;
    }
LABEL_142:
    EnterpriseContext = -1073741675;
LABEL_143:
    if ( EnterpriseContext >= 0 )
    {
      v117 = v52;
    }
    goto LABEL_145;
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      tokenInformationLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  v38 = WfpPoolAllocNonPaged(accessTokenSize + 208 + ((v114 + 7) & 0xFFFFFFF8), 'SelA', &Entry);
  v7 = (ULONG_PTR *)Entry;
  v25 = v38;
  if ( !v38 )
  {
    v113 = (unsigned __int32 *)Entry;
    v25 = WfpAleCaptureTokenAccessInformation(a2, (char *)Entry + 208, &v116);
    if ( !v25 )
    {
      v36 = v116;
      goto LABEL_46;
    }
  }
LABEL_183:
  if ( v7 )
  {
    WfpAleFreeTokenInformation((__int64)v7);
  }
  if ( v25 )
  {
    WfpReportError(v25, "WfpAleAcquireTokenInformationFromToken");
  }
  return v25;
}
