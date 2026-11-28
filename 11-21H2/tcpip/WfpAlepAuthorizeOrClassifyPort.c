/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C0059250 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C009FBE0 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C0002848 (WfpAleSetBoundLocalAddress.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v19; // r12
  char v21; // r14
  __int64 v22; // rsi
  __int64 v23; // r15
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r9d
  int v34; // r10d
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // eax
  int v40; // edx
  int v41; // ecx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // rax
  __int64 v55; // rdi
  __int64 v56; // r14
  int v57; // edx
  _DWORD *v58; // rcx
  ULONG_PTR v59; // r8
  _RTL_DYNAMIC_HASH_TABLE *v60; // rcx
  __int64 v61; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v62; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  unsigned int v65; // r14d
  char v66; // r9
  unsigned __int32 v67; // edx
  __int64 v68; // rax
  bool v69; // zf
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // r14
  __int64 v77; // rax
  __int64 v78; // r8
  int v79; // edx
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // r8
  const char *v85; // rdx
  void (__fastcall *v86)(__int64, _QWORD); // rax
  __int64 v87; // rax
  int v88; // r9d
  __int64 v89; // rdx
  _OWORD *v90; // rax
  _OWORD *v91; // rcx
  __int128 v92; // xmm1
  volatile signed __int32 *v95; // [rsp+A8h] [rbp-78h]
  __int128 v96; // [rsp+B8h] [rbp-68h] BYREF
  __int128 v97; // [rsp+C8h] [rbp-58h] BYREF
  _OWORD *v98; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-38h]
  __int64 v101; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v102; // [rsp+F8h] [rbp-28h]
  __int64 v103; // [rsp+100h] [rbp-20h] BYREF
  __int64 v104; // [rsp+108h] [rbp-18h]
  __int64 v105; // [rsp+118h] [rbp-8h]
  __int128 v106; // [rsp+120h] [rbp+0h] BYREF
  __int64 v107; // [rsp+130h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+18h] BYREF
  _OWORD v109[41]; // [rsp+150h] [rbp+30h] BYREF
  _QWORD v110[36]; // [rsp+3E0h] [rbp+2C0h] BYREF

  v19 = a18;
  v21 = a14;
  v22 = a12;
  v23 = a19;
  v25 = 0LL;
  v105 = a17;
  v98 = 0LL;
  v107 = 0LL;
  v99 = 0LL;
  LODWORD(v100) = 0;
  v101 = 0LL;
  LODWORD(v102) = 0;
  v103 = 0LL;
  LODWORD(v104) = 0;
  *a18 = 0;
  v106 = 0LL;
  v97 = 0LL;
  v96 = 0LL;
  memset(v109, 0, sizeof(v109));
  if ( !a15 )
  {
    memset(v110, 0, sizeof(v110));
    v26 = *(_QWORD *)(a1 + 488);
    v27 = *(_QWORD *)(a1 + 480);
    LOWORD(v96) = a2;
    DWORD1(v96) = *a4;
    *((_QWORD *)&v96 + 1) = v110;
    v100 = *(_QWORD *)(v27 + 16);
    LODWORD(v99) = *(unsigned __int16 *)(v27 + 10);
    v28 = 2LL * a4[1];
    LODWORD(v110[v28]) = 12;
    v110[v28 + 1] = &v99;
    v102 = v26 + 184;
    LODWORD(v101) = *(_DWORD *)(v26 + 72);
    v29 = 2LL * a4[2];
    LODWORD(v110[v29]) = 16;
    v110[v29 + 1] = &v101;
    v30 = &gAleNullSid;
    if ( *(_QWORD *)(v26 + 240) )
      v30 = *(void **)(v26 + 240);
    v31 = 2LL * a4[14];
    LODWORD(v110[v31]) = 13;
    v110[v31 + 1] = v30;
    v32 = *(_QWORD *)(v26 + 120);
    if ( v32 )
    {
      v25 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 32LL), &v97);
      if ( v25 )
        goto LABEL_64;
    }
    v33 = *(_DWORD *)(a1 + 48);
    v34 = a10;
    v35 = 2LL * a4[15];
    v36 = 2LL * a4[11];
    LODWORD(v110[v35]) = 12;
    v110[v35 + 1] = &v97;
    LOBYTE(v35) = *(_BYTE *)(a1 + 40);
    *(_OWORD *)&v110[2 * a4[3]] = *a6;
    v37 = 2LL * a4[6];
    LODWORD(v110[v37]) = 1;
    LOBYTE(v110[v37 + 1]) = v35;
    LODWORD(v110[v36]) = 3;
    v38 = (v33 >> 5) & 8 | 1;
    if ( v34 != 24 )
      v38 = (v33 >> 5) & 8;
    v39 = v38 | 4;
    if ( !a13 )
      v39 = v38;
    v40 = v39 | 0x20000;
    if ( !v21 )
      v40 = v39;
    v41 = v40 | 0x10;
    if ( (v33 & 0x10) == 0 )
      v41 = v40;
    v42 = v41 | 0x200;
    if ( !a16 )
      v42 = v41;
    v43 = a4[5];
    LODWORD(v110[v36 + 1]) = v42;
    v43 *= 2LL;
    LODWORD(v110[v43]) = 2;
    LOWORD(v110[v43 + 1]) = __ROR2__(a7, 8);
    v44 = 2LL * a4[4];
    LODWORD(v110[v44]) = 1;
    LOBYTE(v110[v44 + 1]) = a8;
    v45 = 2LL * a4[8];
    LODWORD(v110[v45]) = 4;
    v110[v45 + 1] = &a9;
    v46 = 2LL * a4[9];
    v47 = 2LL * a4[10];
    LODWORD(v110[v46]) = 3;
    LODWORD(v110[v46 + 1]) = v34;
    LODWORD(v46) = a11;
    LODWORD(v110[v47]) = 3;
    LODWORD(v110[v47 + 1]) = v46;
    v48 = a4[12];
    if ( a5 )
    {
      LODWORD(v110[2 * v48]) = 3;
      v78 = *(_QWORD *)(a5 + 8);
      v79 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v78 + 48) + 20LL) != 131 )
        v79 = *(_DWORD *)(v78 + 56);
      LODWORD(v110[2 * v48 + 1]) = v79;
    }
    else
    {
      LODWORD(v110[2 * v48]) = 0;
    }
    if ( (v33 & 0x2000) != 0 )
    {
      v80 = *(_DWORD *)(a1 + 508);
      v81 = 2LL * a4[13];
      LODWORD(v110[v81]) = 3;
      LODWORD(v110[v81 + 1]) = v80;
    }
    v49 = *(_DWORD *)(a1 + 612);
    v50 = 2LL * a4[16];
    *(_QWORD *)&v106 = a1;
    BYTE8(v106) = 1;
    LODWORD(v110[v50]) = 3;
    LODWORD(v110[v50 + 1]) = v49;
    v51 = DWORD1(v109[0]);
    if ( *(_DWORD *)(a1 + 680) == 1 )
    {
      v51 = DWORD1(v109[0]) | 0x80000;
      DWORD1(v109[0]) |= 0x80000u;
    }
    if ( v21 )
      DWORD1(v109[0]) = v51 | 0x20;
    v52 = *(_QWORD *)(a1 + 480);
    v53 = LODWORD(v109[0]) | 0xA0;
    LODWORD(v109[0]) |= 0xA0u;
    *((_QWORD *)&v109[0] + 1) = &v106;
    *(_QWORD *)&v109[4] = *(_QWORD *)(v52 + 32);
    if ( v22 )
    {
      v53 |= 0x4000u;
      *((_QWORD *)&v109[6] + 1) = v22;
      LODWORD(v109[0]) = v53;
    }
    v104 = *(_QWORD *)(v52 + 16);
    LODWORD(v103) = *(unsigned __int16 *)(v52 + 10);
    *(_QWORD *)&v109[3] = &v103;
    LODWORD(v109[0]) = v53 | 0x18;
    v54 = *(_QWORD *)(a1 + 488);
    memset(&LockHandle, 0, sizeof(LockHandle));
    *((_QWORD *)&v109[3] + 1) = *(_QWORD *)(v54 + 64);
    LODWORD(v109[0]) = v53 | 0x8018;
    v55 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v56 = v55 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v55 + endpointHandleTable + 64), &LockHandle);
    v57 = 0;
    if ( *(int *)(v56 + 72) >= 0 )
    {
      v58 = (_DWORD *)(v56 + 128);
      do
      {
        while ( *v58 )
          ;
        ++v57;
        v58 += 16;
      }
      while ( v57 <= *(_DWORD *)(v56 + 72) );
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)(a1 + 536),
           *(_QWORD *)(v55 + endpointHandleTable + 424),
           0LL) )
    {
      v65 = 4;
    }
    else
    {
      *(_QWORD *)(v55 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
      v59 = *(_QWORD *)(a1 + 528);
      v60 = (_RTL_DYNAMIC_HASH_TABLE *)(v55 + endpointHandleTable + 384);
      if ( !v59 )
      {
        *(_QWORD *)(a1 + 528) = -1LL;
        v59 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v60, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512), v59, 0LL) )
      {
        v82 = WfpReportSysErrorAsNtStatus(v61, "RtlCreateHashTable", 3221225495LL);
        if ( v82 )
          WfpReportError(v82, "WfpHashtableInsert");
      }
      v62 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v55);
      TableSize = v62->TableSize;
      NumEntries = v62->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v62) && NumEntries > 3 * v62->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v62) && NumEntries < v62->TableSize )
          ;
      }
      if ( gAleDebugEnabled )
      {
        v83 = *(_QWORD *)(a1 + 152);
        if ( v83 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v83 + 60));
      }
      v65 = 4;
      v95 = (volatile signed __int32 *)(a1 + 128);
      v66 = *(_BYTE *)(a1 + 133);
      do
        v67 = *v95;
      while ( (*v95 & 2) == 0
           && ((v67 & 1) != 0 || !v66 && v67 >= 4)
           && v67 != _InterlockedCompareExchange(v95, v67 + 4, v67) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v68 = *(_QWORD *)(a1 + 536);
    LODWORD(v109[0]) |= 0x800u;
    v69 = *(_DWORD *)(a1 + 40) == 6;
    *(_QWORD *)&v109[7] = v68;
    LODWORD(v109[5]) = *(_DWORD *)(a1 + 612);
    if ( v69 )
    {
      v77 = *((_QWORD *)&v109[31] + 1);
      if ( (*(_BYTE *)(a1 + 48) & 0x10) == 0 )
        v77 = v105;
      *((_QWORD *)&v109[31] + 1) = v77;
    }
    v70 = *(_QWORD *)(a1 + 488);
    v25 = 0LL;
    LOBYTE(v109[37]) = *(_BYTE *)(v70 + 128);
    *(_OWORD *)((char *)&v109[37] + 8) = *(_OWORD *)(v70 + 136);
    *((_QWORD *)&v109[38] + 1) = *(_QWORD *)(v70 + 152);
    v109[40] = *(_OWORD *)(v70 + 168);
    v71 = KfdClassify((unsigned __int16)v96, &v96, v109, 0LL, 0LL, v23);
    if ( v71 )
    {
      v84 = v71;
      v85 = "KfdClassify";
    }
    else
    {
      v72 = *((_QWORD *)&v109[6] + 1);
      if ( *((_QWORD *)&v109[6] + 1) && *(_BYTE *)(*((_QWORD *)&v109[6] + 1) + 81LL) )
      {
        *v19 = 1;
        if ( !*(_DWORD *)(v72 + 8) )
          v72 = *(_QWORD *)(v72 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 84), 0xFFFFFFFF) == 1 )
        {
          v86 = *(void (__fastcall **)(__int64, _QWORD))(v72 + 24);
          *(_BYTE *)(v72 + 81) = 0;
          v86(v72, 0LL);
        }
        v84 = 259LL;
      }
      else
      {
        if ( *(_DWORD *)v23 != 4097 )
          goto LABEL_46;
        v84 = 3221225506LL;
      }
      v85 = "WfpAleClassify";
    }
    v87 = WfpReportSysErrorAsNtStatus(v72, v85, v84);
    v25 = v87;
    if ( v87 && (_DWORD)v87 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v96, (unsigned __int16 *)&v96, (__int64)v109, 0LL, 0, v23);
      goto LABEL_106;
    }
LABEL_46:
    v73 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v73 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v73) )
      IndicateAleSuccessAudit(
        (unsigned __int16)v96,
        (unsigned int)&v96,
        (unsigned int)v109,
        *(_QWORD *)(v23 + 16),
        *((__int64 *)&v109[31] + 1));
    if ( !v25 )
    {
LABEL_51:
      if ( *v19 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
      if ( a3 != 2 )
        v65 = 8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), v65);
      if ( v25 )
        goto LABEL_64;
      goto LABEL_56;
    }
LABEL_106:
    WfpReportError(v25, "WfpAleClassify");
    goto LABEL_51;
  }
  *(_DWORD *)v23 = 4098;
LABEL_56:
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    v25 = WfpAleProcessPostClassifySocketOptions(a1, v109);
    if ( v25 )
      goto LABEL_64;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || *(_DWORD *)(a1 + 40) != 17 || !v22 )
    goto LABEL_59;
  if ( a5 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = a5;
  *(_WORD *)(a1 + 62) = a7;
  v25 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v98);
  if ( !v25 )
  {
    v88 = (int)v98;
    v89 = 2LL;
    v90 = v98;
    v91 = (_OWORD *)v22;
    do
    {
      *v90 = *v91;
      v90[1] = v91[1];
      v90[2] = v91[2];
      v90[3] = v91[3];
      v90[4] = v91[4];
      v90[5] = v91[5];
      v90[6] = v91[6];
      v90 += 8;
      v92 = v91[7];
      v91 += 8;
      *(v90 - 1) = v92;
      --v89;
    }
    while ( v89 );
    *v90 = *v91;
    v90[1] = v91[1];
    v90[2] = v91[2];
    v90[3] = v91[3];
    v90[4] = v91[4];
    v25 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v88, 0LL);
    if ( !v25 )
    {
      *v19 = 1;
LABEL_59:
      if ( !*v19 && v22 )
      {
        v74 = *(_QWORD *)(v22 + 216);
        v75 = *(_QWORD *)(v22 + 16);
        if ( v74 )
          WfpAleSetBoundLocalAddress(*(_QWORD *)(v22 + 16), v74);
        *(_WORD *)(v75 + 62) = *(_WORD *)(v22 + 224);
      }
    }
  }
LABEL_64:
  if ( *((_QWORD *)&v97 + 1) )
  {
    WfpPoolFree((char *)&v97 + 8);
    *((_QWORD *)&v97 + 1) = 0LL;
    LODWORD(v97) = 0;
  }
  if ( !*v19 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        4097,
        v110[2 * a4[12] + 1],
        v110[2 * a4[12] + 1],
        *(_BYTE *)(a1 + 51) & 1);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23,
        v110[2 * a4[12] + 1],
        v110[2 * a4[12] + 1],
        *(_BYTE *)(a1 + 51) & 1);
    }
  }
  if ( v25 )
    WfpReportError(v25, "WfpAlepAuthorizeOrClassifyPort");
  return v25;
}
