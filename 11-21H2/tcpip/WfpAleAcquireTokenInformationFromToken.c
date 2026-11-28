/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C0061304
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0060D38 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0088820 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C008C0DC (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C01642B0 (WfpAleProcessTokenReference.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006239C (WfpAleModifyFlagsAtomic.c)
 *     QueryAttributes @ 0x1C00623B4 (QueryAttributes.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1C00642C4 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleFreeTokenInformation @ 0x1C008C280 (WfpAleFreeTokenInformation.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00C7A3C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00C7E3C (WfpAleAcquireTokenInformationEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 *     RtlUShortAdd @ 0x1C01C16A4 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01C17E4 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C023D454 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C023D4B0 (WfpAleAcquirePackageIdentityFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // r14
  __int64 v14; // rax
  const char *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // r15
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG v21; // ecx
  __int64 ListIndex; // rbx
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int *v27; // rsi
  unsigned int v28; // edi
  __int64 v29; // r13
  __int64 v30; // rcx
  int v31; // eax
  void *v32; // r12
  int *v33; // rax
  unsigned int v34; // edi
  unsigned int v35; // esi
  PSID *v36; // rbx
  _WORD *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  NTSTATUS EnterpriseContext; // edi
  int v42; // eax
  _QWORD *v43; // rbx
  unsigned int v44; // r13d
  __int64 v45; // r15
  int v46; // eax
  _QWORD *v47; // rbx
  unsigned int v48; // esi
  __int64 v49; // r9
  _QWORD *v50; // rsi
  unsigned int v51; // ebx
  const UNICODE_STRING *v52; // r13
  unsigned int v53; // r12d
  __int64 v54; // r15
  SIZE_T v55; // rax
  size_t v56; // rax
  char *Pool2; // rax
  char *v58; // r15
  USHORT *p_Length; // r10
  USHORT v60; // cx
  unsigned int v61; // r9d
  __int64 v62; // r10
  int v63; // r11d
  __int64 v64; // rax
  _UNICODE_STRING *v65; // r12
  __int64 v66; // r14
  char *v67; // r15
  size_t v68; // rbx
  _DWORD *v69; // rdx
  const void **v70; // rdi
  void **v71; // rbx
  unsigned int v72; // edx
  char v73; // r13
  __int64 v74; // rdi
  __int64 v75; // rbx
  unsigned int v76; // r10d
  ULONG_PTR v77; // r12
  bool v78; // si
  __int64 v79; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  char v84; // al
  ULONG_PTR v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rax
  signed __int64 v88; // rax
  _DWORD *v89; // rbx
  bool v90; // zf
  _DWORD *v91; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v94; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v95; // [rsp+40h] [rbp-C0h] BYREF
  USHORT pusResult[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v99; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v100; // [rsp+60h] [rbp-A0h]
  ULONG v101; // [rsp+68h] [rbp-98h] BYREF
  int v102; // [rsp+6Ch] [rbp-94h]
  __int64 *v103; // [rsp+70h] [rbp-90h]
  __int64 v104; // [rsp+78h] [rbp-88h]
  PVOID v105; // [rsp+80h] [rbp-80h]
  int v106; // [rsp+88h] [rbp-78h] BYREF
  PVOID v107; // [rsp+90h] [rbp-70h] BYREF
  size_t Size; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v110; // [rsp+A8h] [rbp-58h] BYREF
  char *v111; // [rsp+B0h] [rbp-50h]
  _WORD *v112; // [rsp+B8h] [rbp-48h]
  __int64 *v113; // [rsp+C0h] [rbp-40h]
  _BYTE *v114; // [rsp+C8h] [rbp-38h]
  _QWORD *v115; // [rsp+D0h] [rbp-30h]
  __int128 v116; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v117; // [rsp+E8h] [rbp-18h]
  __int64 v118; // [rsp+F0h] [rbp-10h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v120; // [rsp+110h] [rbp+10h] BYREF
  __int64 v121; // [rsp+118h] [rbp+18h] BYREF

  *a4 = 0LL;
  v115 = a4;
  v114 = a5;
  v95 = 0LL;
  *a5 = 1;
  v8 = WfpAleAcquireTokenInformationEx(a3, &v95);
  v9 = v8;
  if ( (_DWORD)v8 == -1073741275 )
  {
    v106 = 0;
    v10 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v11 = v10 + tokenInformationLookasideList + 64;
    if ( !*(_BYTE *)(v11 + 112) )
      PplpLazyInitializeLookasideList(tokenInformationLookasideList, v10 + tokenInformationLookasideList + 64);
    ++*(_DWORD *)(v11 + 20);
    v94 = (ULONG_PTR)ExpInterlockedPopEntrySList((PSLIST_HEADER)v11);
    v13 = (_DWORD *)v94;
    if ( !v94 )
    {
      ++*(_DWORD *)(v11 + 24);
      v13 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(v11 + 48))(
                        *(unsigned int *)(v11 + 36),
                        *(unsigned int *)(v11 + 44),
                        *(unsigned int *)(v11 + 40),
                        v11);
      v94 = (ULONG_PTR)v13;
    }
    v95 = v13;
    if ( !v13 )
    {
      v14 = WfpReportSysErrorAsNtStatus(v12, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v9 = v14;
      if ( v14 )
      {
        v15 = "WfpAllocateFromPerProcessorLookasideList";
        v16 = v14;
LABEL_177:
        WfpReportError(v16, v15);
        goto LABEL_185;
      }
    }
    memset(v13, 0, aleTokenInformationDefaultSize);
    v13[7] |= 1u;
    v17 = v13 + 46;
    ReturnLength = 0;
    v99 = v13 + 46;
    v9 = 0LL;
    v18 = ZwQueryInformationToken(a2, TokenAccessInformation, v13 + 46, 0x800u, &ReturnLength);
    if ( v18 )
      v9 = WfpReportSysErrorAsNtStatus(v20, "ZwQueryInformationToken", v18);
    v21 = ReturnLength;
    v101 = ReturnLength;
    if ( (_DWORD)v9 != -1073741789 )
    {
      if ( v9 )
        goto LABEL_185;
LABEL_19:
      *v13 = 1399155777;
      *(_QWORD *)(v13 + 1) = *a3;
      v23 = a3[1];
      v113 = (__int64 *)(v13 + 1);
      *(_QWORD *)(v13 + 3) = v23;
      v103 = (__int64 *)(v13 + 3);
      *((_QWORD *)v13 + 8) = a2;
      v13[18] = v21;
      v24 = SeTokenFromAccessInformation(
              v17,
              (char *)v13 + ((v21 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 184,
              (unsigned int)accessTokenSize,
              &v106);
      if ( v24 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v25, "SeTokenFromAccessInformation", v24);
        goto LABEL_185;
      }
      v27 = (unsigned int *)*v17;
      v28 = 0;
      if ( *(_DWORD *)*v17 )
      {
        do
        {
          v29 = *((_QWORD *)v27 + 1);
          if ( *RtlSubAuthorityCountSid(*(PSID *)(v29 + 16LL * v28)) )
          {
            if ( *RtlSubAuthoritySid(*(PSID *)(v29 + 16LL * v28), 0) == 80 )
            {
              v30 = *((_QWORD *)v27 + 1);
              v31 = *(_DWORD *)(v30 + 16LL * v28 + 8);
              if ( (v31 & 0x10) == 0 )
                *(_DWORD *)(v30 + 16LL * v28 + 8) = v31 | 4;
            }
          }
          ++v28;
        }
        while ( v28 < *v27 );
        v13 = (_DWORD *)v94;
      }
      if ( v13[54] == 1 )
      {
        LOBYTE(v26) = 1;
        WfpAleModifyFlagsAtomic(v13 + 7, 4LL, v26);
      }
      if ( TokenHandle )
      {
        v9 = WfpAleAcquirePackageIdentityFromToken(TokenHandle);
        if ( v9 )
          goto LABEL_185;
        WfpAleAcquireFqbnFromToken(TokenHandle, v13);
        WfpAleGetPolicyAppIdTagFromToken(TokenHandle, v13);
      }
      *((_BYTE *)v13 + 128) = 0;
      v32 = 0LL;
      v33 = (int *)v17[8];
      v34 = 0;
      v35 = *v33;
      v36 = (PSID *)*((_QWORD *)v33 + 1);
      if ( *v33 )
      {
        do
        {
          if ( RtlEqualSid(*v36, &unk_1C01DB860) == 1 )
            *((_BYTE *)v13 + 128) |= 1u;
          if ( RtlEqualSid(*v36, &unk_1C01DB850) == 1 )
            *((_BYTE *)v13 + 128) |= 2u;
          if ( RtlEqualSid(*v36, &unk_1C01DB840) == 1 )
            *((_BYTE *)v13 + 128) |= 4u;
          if ( (v13[32] & 7) == 7 )
            break;
          ++v34;
          v36 += 2;
        }
        while ( v34 < v35 );
        v17 = v99;
      }
      v37 = v13 + 34;
      v99 = 0LL;
      NewIrql = 0;
      v102 = 0;
      *(_OWORD *)(v13 + 34) = 0LL;
      *((_QWORD *)v13 + 19) = 0LL;
      v112 = v13 + 34;
      if ( KeGetCurrentIrql() != 2 )
      {
        NewIrql = KfRaiseIrql(2u);
        if ( gWfpPerProContext )
        {
          v38 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v13 = v95;
          v94 = (ULONG_PTR)v95;
          *(_QWORD *)(v38 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v38 = 5;
        }
        v102 = 1;
      }
      if ( KeGetCurrentIrql() != 2 )
      {
        v17 = 0LL;
        goto LABEL_140;
      }
      if ( !v17 )
      {
        EnterpriseContext = SrpGetEnterpriseContext(v39, &v99);
LABEL_125:
        if ( v102 )
        {
          if ( gWfpPerProContext )
          {
            v69 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( (unsigned int)(*v69 - 4) <= 1 )
              *v69 = 0;
          }
          KeLowerIrql(NewIrql);
        }
        if ( EnterpriseContext )
        {
          WfpReportSysErrorAsNtStatus(
            v40,
            "SrpGetEnterpriseContextTokenAccessInformation",
            (unsigned int)EnterpriseContext);
          v70 = (const void **)v99;
        }
        else
        {
          v70 = (const void **)v99;
          *((_QWORD *)v13 + 19) = *((_QWORD *)v99 + 1);
          if ( *((_DWORD *)v70 + 1) )
          {
            v71 = (void **)(v13 + 36);
            if ( !WfpPoolAllocNonPaged(*((unsigned __int16 *)v70 + 8) + 2LL, 0x45656C41u, (__int64 *)v13 + 18) )
            {
              memmove(*v71, v70[3], *((unsigned __int16 *)v70 + 8));
              v72 = *((unsigned __int16 *)v70 + 8);
              *v37 = v72;
              *((_WORD *)v13 + 69) = *((_WORD *)v70 + 9);
              *((_WORD *)*v71 + ((unsigned __int64)v72 >> 1)) = 0;
            }
          }
        }
        if ( v70 )
          ExFreePoolWithTag(v70, 0);
LABEL_140:
        v94 = 0LL;
        *(_WORD *)&LockState.OldIrql = 0;
        v73 = 0;
        v74 = *v113;
        v75 = *v103;
        LockState.Flags = 0;
        v120 = v74;
        v121 = v75;
        WfpUpdateHash(&v120, 8LL, &v94);
        WfpUpdateHash(&v121, v76, &v94);
        v77 = (v94 << gAleNumHashEntryBits) | 4;
        v94 = v77;
        *((_QWORD *)v13 + 12) = v77;
        v78 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
        if ( !v78 && gWfpPerProContext )
        {
          v79 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v13 = v95;
          v77 = v94;
          LODWORD(v75) = v121;
          LODWORD(v74) = v120;
          *(_QWORD *)(v79 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v79 = 4;
        }
        v9 = 0LL;
        memset(&Context, 0, sizeof(Context));
        if ( !v77 )
          v77 = -1LL;
        for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v77, &Context);
              i;
              i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
        {
          p_Signature = &i[-4].Signature;
          v82 = *(ULONG_PTR *)((char *)&i[-4].Signature + 4);
          v83 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
          if ( (_DWORD)v82 == (_DWORD)v74
            && __PAIR64__(v83, HIDWORD(v82)) == __PAIR64__(v75, HIDWORD(v120))
            && HIDWORD(v83) == HIDWORD(v121) )
          {
            v17 = p_Signature;
            goto LABEL_160;
          }
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAlepLookupTokenInformation",
            37);
        }
        v9 = -1073741275LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAlepLookupTokenInformation",
            37);
        }
LABEL_160:
        if ( (_DWORD)v9 == -1073741275
          || v17 && (v103 = v17 + 4, v84 = WfpAleIncrementWaitRefEx(v17 + 4, 1LL), v13 = v95, !v84) )
        {
          v9 = 0LL;
          v85 = *((_QWORD *)v13 + 12);
          if ( !v85 )
          {
            v85 = -1LL;
            *((_QWORD *)v13 + 12) = -1LL;
          }
          if ( RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 20), v85, 0LL)
            || (v87 = WfpReportSysErrorAsNtStatus(v86, "RtlCreateHashTable", 3221225495LL), (v9 = v87) == 0) )
          {
            v73 = 1;
            v17 = v95;
            v88 = _InterlockedIncrement64(&gAleUserTokenInformationId);
            v89 = v95 + 8;
            v95[5] = v88;
            v90 = gAleDebugEnabled == 0;
            *((_DWORD *)v17 + 6) = HIDWORD(v88);
            *v89 = 1;
            *((_QWORD *)v89 + 2) = WfpAlepTokenInformationCleanup;
            *((_WORD *)v89 + 2) = 1;
            *((_QWORD *)v89 + 1) = v17;
            if ( v90 || WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)v89 + 3) )
              *((_QWORD *)v89 + 3) = 0xBADBADFABADBADFAuLL;
            v103 = (__int64 *)v89;
            v13 = v95;
            *v89 += 4;
          }
          else
          {
            WfpReportError(v87, "WfpHashtableInsert");
          }
        }
        if ( gWfpPerProContext )
        {
          v91 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v91 == 4 )
            *v91 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &LockState);
        if ( v9 )
        {
          v15 = "WfpAleInsertTokenInformation";
          v16 = v9;
          goto LABEL_177;
        }
        if ( v73 )
        {
          *v114 = 0;
        }
        else
        {
          WfpAleFreeTokenInformation(v13);
          v13 = v17;
        }
        goto LABEL_183;
      }
      v117 = v17;
      v17 = 0LL;
      v118 = 0LL;
      v105 = 0LL;
      P = 0LL;
      v104 = 0LL;
      v116 = 0LL;
      v42 = QueryAttributes(&v116, 1LL, &P);
      v43 = P;
      EnterpriseContext = v42;
      if ( v42 >= 0 )
      {
        v40 = 0LL;
        v100 = 0LL;
        if ( !P )
          goto LABEL_64;
        v44 = 0;
        if ( *((_DWORD *)P + 1) )
        {
          do
          {
            v45 = v43[1];
            if ( *(_DWORD *)(v45 + 40LL * v44 + 24)
              && *(_QWORD *)(v45 + 40LL * v44 + 32)
              && (*(_WORD *)(v45 + 40LL * v44) & 0xFFFE) == 0x22 )
            {
              if ( RtlCompareMemory(
                     *(const void **)(v45 + 40LL * v44 + 8),
                     L"EDP://PolicyFlags",
                     *(unsigned __int16 *)(v45 + 40LL * v44)) == *(unsigned __int16 *)(v45 + 40LL * v44) )
              {
                v40 = *(_QWORD *)(v45 + 40LL * v44 + 32);
                v100 = v40;
              }
              else
              {
                v40 = v100;
              }
            }
            ++v44;
          }
          while ( v44 < *((_DWORD *)v43 + 1) );
          v13 = (_DWORD *)v94;
          v17 = 0LL;
          if ( v40 )
            v104 = *(_QWORD *)v40;
        }
      }
      if ( v43 )
        ExFreePoolWithTag(v43, 0);
LABEL_64:
      if ( EnterpriseContext < 0 )
        goto LABEL_124;
      v110 = 0LL;
      v46 = QueryAttributes(&v116, 8LL, &v110);
      v47 = v110;
      EnterpriseContext = v46;
      if ( v46 >= 0 )
      {
        if ( !v110 )
          goto LABEL_76;
        v48 = 0;
        if ( *((_DWORD *)v110 + 1) )
        {
          do
          {
            v49 = v47[1];
            v40 = 5LL * v48;
            if ( *(_DWORD *)(v49 + 40LL * v48 + 24)
              && *(_QWORD *)(v49 + 40LL * v48 + 32)
              && (*(_WORD *)(v49 + 40LL * v48) & 0xFFFE) == 0x2A )
            {
              RtlCompareMemory(
                *(const void **)(v49 + 40LL * v48 + 8),
                L"EDP://EvaluationFlags",
                *(unsigned __int16 *)(v49 + 40LL * v48));
            }
            ++v48;
          }
          while ( v48 < *((_DWORD *)v47 + 1) );
          v32 = 0LL;
        }
      }
      if ( v47 )
        ExFreePoolWithTag(v47, 0);
LABEL_76:
      if ( EnterpriseContext >= 0 )
      {
        v107 = 0LL;
        EnterpriseContext = QueryAttributes(&v116, 2LL, &v107);
        if ( EnterpriseContext < 0 )
        {
          v40 = (__int64)v107;
          if ( v107 )
            ExFreePoolWithTag(v107, 0);
          goto LABEL_124;
        }
        v50 = v107;
        v51 = 0;
        v52 = 0LL;
        v40 = 1LL;
        if ( v107 && *((_DWORD *)v107 + 1) )
        {
          v53 = 0;
          do
          {
            v54 = v50[1];
            if ( *(_DWORD *)(v54 + 40LL * v53 + 24) && *(_QWORD *)(v54 + 40LL * v53 + 32) )
            {
              if ( (*(_WORD *)(v54 + 40LL * v53) & 0xFFFE) == 0x26 )
              {
                v55 = RtlCompareMemory(
                        *(const void **)(v54 + 40LL * v53 + 8),
                        L"EDP://EnterpriseIds",
                        *(unsigned __int16 *)(v54 + 40LL * v53));
                v40 = 1LL;
                if ( v55 == *(unsigned __int16 *)(v54 + 40LL * v53) )
                {
                  v51 = *(_DWORD *)(v54 + 40LL * v53 + 24);
                  v52 = *(const UNICODE_STRING **)(v54 + 40LL * v53 + 32);
                }
              }
              else
              {
                v40 = 1LL;
              }
            }
            ++v53;
          }
          while ( v53 < *((_DWORD *)v50 + 1) );
          v13 = (_DWORD *)v94;
          v17 = 0LL;
          v32 = v105;
        }
        if ( v51 && !v52 || (v104 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
        {
          EnterpriseContext = -1073741811;
LABEL_119:
          if ( v50 )
            ExFreePoolWithTag(v50, 0);
          if ( EnterpriseContext < 0 && v32 )
            ExFreePoolWithTag(v32, 0);
          goto LABEL_124;
        }
        if ( v51 || (v104 & 1) != 0 || (v104 & 0xA) == 0 )
        {
          v32 = 0LL;
          if ( v51 && v52 )
          {
            if ( 16 * (unsigned __int64)v51 > 0xFFFFFFFF )
            {
LABEL_110:
              EnterpriseContext = -1073741675;
            }
            else
            {
              p_Length = &v52->Length;
              while ( 1 )
              {
                v60 = *p_Length;
                pusResult[0] = 0;
                EnterpriseContext = RtlUShortAdd(v60, 2u, pusResult);
                if ( EnterpriseContext < 0 )
                  break;
                v40 = v61 + pusResult[0];
                if ( (unsigned int)v40 < v61 )
                  goto LABEL_110;
                p_Length = (USHORT *)(v62 + 16);
                if ( v63 + 1 >= v51 )
                {
                  v56 = (unsigned int)(v40 + 32);
                  v105 = v50;
                  if ( (unsigned int)v56 >= (unsigned int)v40 )
                    goto LABEL_98;
                  goto LABEL_110;
                }
              }
            }
            goto LABEL_117;
          }
        }
        else
        {
          v104 &= 0xFFFFFFFFFFFFFFF5uLL;
        }
        v32 = 0LL;
        v56 = 32LL;
        v105 = v50;
LABEL_98:
        LODWORD(v100) = 0;
        EnterpriseContext = 0;
        if ( v51 )
          v56 = (unsigned int)(v56 - 16);
        Size = v56;
        Pool2 = (char *)ExAllocatePool2(66LL, v56, 1950576197LL);
        v111 = Pool2;
        v58 = Pool2;
        if ( Pool2 )
        {
          memset(Pool2, 0, Size);
          v64 = v104;
          v65 = (_UNICODE_STRING *)(v58 + 16);
          *(_DWORD *)v58 = 1;
          v40 = (__int64)&v58[16 * v51 + 16];
          *((_QWORD *)v58 + 1) = v64;
          *((_DWORD *)v58 + 1) = v51;
          if ( v51 )
          {
            v66 = v51;
            v67 = &v58[16 * v51 + 16];
            do
            {
              v68 = (unsigned __int16)(v52->Length + 2);
              memset(v67, 0, v68);
              v65->Length = 0;
              v65->MaximumLength = v68;
              v65->Buffer = (PWCH)v67;
              RtlCopyUnicodeString(v65, v52);
              v67 += v68;
              ++v65;
              ++v52;
              --v66;
            }
            while ( v66 );
            v13 = (_DWORD *)v94;
            EnterpriseContext = v100;
            v50 = v105;
            v58 = v111;
          }
          v32 = v58;
        }
        else
        {
          EnterpriseContext = -1073741801;
        }
        v17 = 0LL;
LABEL_117:
        if ( EnterpriseContext >= 0 )
          v99 = v32;
        goto LABEL_119;
      }
LABEL_124:
      v37 = v112;
      goto LABEL_125;
    }
    LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(tokenInformationLookasideList, v19);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v13);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_DWORD *, __int64))(ListIndex + 56))(v13, ListIndex);
    }
    v9 = WfpPoolAllocNonPaged(accessTokenSize + 184 + ((ReturnLength + 7) & 0xFFFFFFF8), 0x53656C41u, (__int64 *)&v95);
    if ( !v9 )
    {
      v13 = v95;
      v94 = (ULONG_PTR)v95;
      v17 = v95 + 46;
      v99 = v95 + 46;
      v9 = WfpAleCaptureTokenAccessInformation(a2, v95 + 46, &v101);
      if ( v9 )
        goto LABEL_185;
      v21 = v101;
      goto LABEL_19;
    }
  }
  else if ( !v8 )
  {
    v13 = v95;
LABEL_183:
    *v115 = v13;
    v13 = 0LL;
    goto LABEL_185;
  }
  v13 = v95;
LABEL_185:
  if ( v13 )
    WfpAleFreeTokenInformation(v13);
  if ( v9 )
    WfpReportError(v9, "WfpAleAcquireTokenInformationFromToken");
  return v9;
}
