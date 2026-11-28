/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C0069A6C
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C006971C (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0086A54 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0086128 (WfpAleSetBoundLocalAddress.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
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
  _BYTE *v19; // r13
  __int64 v21; // r14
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
  unsigned int v33; // r10d
  int v34; // r11d
  __int64 v35; // rax
  char v36; // r9
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // ecx
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  bool v52; // zf
  int v53; // eax
  __int64 v54; // r8
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rdi
  __int64 v58; // r14
  int v59; // edx
  _DWORD *v60; // rcx
  ULONG_PTR v61; // r8
  _RTL_DYNAMIC_HASH_TABLE *v62; // rcx
  __int64 v63; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v64; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  unsigned int v67; // r14d
  char v68; // r9
  unsigned __int32 v69; // edx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // r14
  int v79; // ecx
  __int64 v80; // rdx
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  int v86; // r8d
  const char *v87; // rdx
  void (__fastcall *v88)(__int64, _QWORD); // rax
  int v89; // r9d
  __int64 v90; // rdx
  _OWORD *v91; // rax
  _OWORD *v92; // rcx
  __int128 v93; // xmm1
  volatile signed __int32 *v96; // [rsp+A8h] [rbp-78h]
  __int128 v97; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-60h]
  __int128 v99; // [rsp+C8h] [rbp-58h] BYREF
  _OWORD *v100; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v101; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v102; // [rsp+E8h] [rbp-38h]
  __int64 v103; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v104; // [rsp+F8h] [rbp-28h]
  __int64 v105; // [rsp+100h] [rbp-20h] BYREF
  __int64 v106; // [rsp+108h] [rbp-18h]
  __int64 v107; // [rsp+118h] [rbp-8h]
  __int128 v108; // [rsp+120h] [rbp+0h] BYREF
  __int64 v109; // [rsp+130h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+18h] BYREF
  _OWORD v111[41]; // [rsp+150h] [rbp+30h] BYREF
  _QWORD v112[36]; // [rsp+3E0h] [rbp+2C0h] BYREF

  v19 = a18;
  v21 = a5;
  v22 = a12;
  v23 = a19;
  v107 = a17;
  v25 = 0LL;
  v100 = 0LL;
  v109 = 0LL;
  v101 = 0LL;
  LODWORD(v102) = 0;
  v103 = 0LL;
  LODWORD(v104) = 0;
  v105 = 0LL;
  LODWORD(v106) = 0;
  *a18 = 0;
  v98 = a5;
  v108 = 0LL;
  v99 = 0LL;
  v97 = 0LL;
  memset(v111, 0, sizeof(v111));
  if ( !a15 )
  {
    memset(v112, 0, sizeof(v112));
    v26 = *(_QWORD *)(a1 + 488);
    v27 = *(_QWORD *)(a1 + 480);
    LOWORD(v97) = a2;
    DWORD1(v97) = *a4;
    *((_QWORD *)&v97 + 1) = v112;
    v102 = *(_QWORD *)(v27 + 16);
    LODWORD(v101) = *(unsigned __int16 *)(v27 + 10);
    v28 = 2LL * a4[1];
    LODWORD(v112[v28]) = 12;
    v112[v28 + 1] = &v101;
    v104 = v26 + 208;
    LODWORD(v103) = *(_DWORD *)(v26 + 72);
    v29 = 2LL * a4[2];
    LODWORD(v112[v29]) = 16;
    v112[v29 + 1] = &v103;
    v30 = &gAleNullSid;
    if ( *(_QWORD *)(v26 + 264) )
      v30 = *(void **)(v26 + 264);
    v31 = 2LL * a4[14];
    LODWORD(v112[v31]) = 13;
    v112[v31 + 1] = v30;
    v32 = *(_QWORD *)(v26 + 144);
    if ( v32 )
    {
      v25 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 32LL), &v99);
      if ( v25 )
        goto LABEL_67;
    }
    v33 = *(_DWORD *)(a1 + 48);
    v34 = a10;
    v35 = 2LL * a4[15];
    v36 = a14;
    v37 = 2LL * a4[11];
    LODWORD(v112[v35]) = 12;
    v112[v35 + 1] = &v99;
    LOBYTE(v35) = *(_BYTE *)(a1 + 40);
    *(_OWORD *)&v112[2 * a4[3]] = *a6;
    v38 = 2LL * a4[6];
    LODWORD(v112[v38]) = 1;
    LOBYTE(v112[v38 + 1]) = v35;
    LODWORD(v112[v37]) = 3;
    v39 = (v33 >> 5) & 8 | 1;
    if ( v34 != 24 )
      v39 = (v33 >> 5) & 8;
    v40 = v39 | 4;
    if ( !a13 )
      v40 = v39;
    v41 = v40 | 0x20000;
    if ( !v36 )
      v41 = v40;
    v42 = v41 | 0x10;
    if ( (v33 & 0x10) == 0 )
      v42 = v41;
    v43 = v42 | 0x200;
    if ( !a16 )
      v43 = v42;
    v44 = a4[5];
    LODWORD(v112[v37 + 1]) = v43;
    v44 *= 2LL;
    v45 = a4[12];
    LODWORD(v112[v44]) = 2;
    LOWORD(v112[v44 + 1]) = __ROR2__(a7, 8);
    v46 = 2LL * a4[4];
    LODWORD(v112[v46]) = 1;
    LOBYTE(v112[v46 + 1]) = a8;
    v47 = 2LL * a4[8];
    LODWORD(v112[v47]) = 4;
    v112[v47 + 1] = &a9;
    v48 = 2LL * a4[9];
    v49 = 2LL * a4[10];
    LODWORD(v112[v48]) = 3;
    LODWORD(v112[v48 + 1]) = v34;
    LODWORD(v48) = a11;
    LODWORD(v112[v49]) = 3;
    LODWORD(v112[v49 + 1]) = v48;
    if ( a5 )
    {
      LODWORD(v112[2 * (unsigned int)v45]) = 3;
      v79 = 0;
      v80 = *(_QWORD *)(a5 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v80 + 48) + 20LL) != 131 )
        v79 = *(_DWORD *)(v80 + 56);
      LODWORD(v112[2 * v45 + 1]) = v79;
    }
    else
    {
      LODWORD(v112[2 * (unsigned int)v45]) = 0;
    }
    if ( (v33 & 0x2000) != 0 )
    {
      v81 = *(_DWORD *)(a1 + 508);
      v82 = 2LL * a4[13];
      LODWORD(v112[v82]) = 3;
      LODWORD(v112[v82 + 1]) = v81;
    }
    v50 = *(_DWORD *)(a1 + 612);
    v51 = 2LL * a4[16];
    *(_QWORD *)&v108 = a1;
    v52 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v108) = 1;
    LODWORD(v112[v51]) = 3;
    LODWORD(v112[v51 + 1]) = v50;
    v53 = DWORD1(v111[0]);
    if ( v52 )
    {
      v53 = DWORD1(v111[0]) | 0x80000;
      DWORD1(v111[0]) |= 0x80000u;
    }
    if ( v36 )
      DWORD1(v111[0]) = v53 | 0x20;
    v54 = *(_QWORD *)(a1 + 480);
    v55 = LODWORD(v111[0]) | 0xA0;
    *((_QWORD *)&v111[0] + 1) = &v108;
    LODWORD(v111[0]) |= 0xA0u;
    *(_QWORD *)&v111[4] = *(_QWORD *)(v54 + 32);
    if ( v22 )
    {
      v55 |= 0x4000u;
      *((_QWORD *)&v111[6] + 1) = v22;
      LODWORD(v111[0]) = v55;
    }
    v106 = *(_QWORD *)(v54 + 16);
    LODWORD(v105) = *(unsigned __int16 *)(v54 + 10);
    *(_QWORD *)&v111[3] = &v105;
    LODWORD(v111[0]) = v55 | 0x18;
    v56 = *(_QWORD *)(a1 + 488);
    memset(&LockHandle, 0, sizeof(LockHandle));
    *((_QWORD *)&v111[3] + 1) = *(_QWORD *)(v56 + 64);
    LODWORD(v111[0]) = v55 | 0x8018;
    v57 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v58 = v57 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v57 + endpointHandleTable + 64), &LockHandle);
    v59 = 0;
    if ( *(int *)(v58 + 72) >= 0 )
    {
      v60 = (_DWORD *)(v58 + 128);
      do
      {
        while ( *v60 )
          ;
        ++v59;
        v60 += 16;
      }
      while ( v59 <= *(_DWORD *)(v58 + 72) );
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)(a1 + 536),
           *(_QWORD *)(v57 + endpointHandleTable + 424),
           0LL) )
    {
      v67 = 4;
    }
    else
    {
      *(_QWORD *)(v57 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
      v61 = *(_QWORD *)(a1 + 528);
      v62 = (_RTL_DYNAMIC_HASH_TABLE *)(v57 + endpointHandleTable + 384);
      if ( !v61 )
      {
        *(_QWORD *)(a1 + 528) = -1LL;
        v61 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v62, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512), v61, 0LL) )
      {
        v84 = WfpReportSysErrorAsNtStatus(v63, (int)"RtlCreateHashTable", -1073741801);
        if ( v84 )
          WfpReportError(v84, "WfpHashtableInsert");
      }
      v64 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v57);
      TableSize = v64->TableSize;
      NumEntries = v64->NumEntries;
      if ( NumEntries > 3 * TableSize )
      {
        while ( RtlExpandHashTable(v64) && NumEntries > 3 * v64->TableSize )
          ;
      }
      else if ( NumEntries < TableSize )
      {
        while ( RtlContractHashTable(v64) && NumEntries < v64->TableSize )
          ;
      }
      if ( gAleDebugEnabled )
      {
        v85 = *(_QWORD *)(a1 + 152);
        if ( v85 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v85 + 60));
      }
      v67 = 4;
      v96 = (volatile signed __int32 *)(a1 + 128);
      v68 = *(_BYTE *)(a1 + 133);
      do
        v69 = *v96;
      while ( (*v96 & 2) == 0
           && ((v69 & 1) != 0 || !v68 && v69 >= 4)
           && v69 != _InterlockedCompareExchange(v96, v69 + 4, v69) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v70 = *(_QWORD *)(a1 + 536);
    LODWORD(v111[0]) |= 0x800u;
    v52 = *(_DWORD *)(a1 + 40) == 6;
    *(_QWORD *)&v111[7] = v70;
    LODWORD(v111[5]) = *(_DWORD *)(a1 + 612);
    if ( v52 )
    {
      v71 = *((_QWORD *)&v111[31] + 1);
      if ( (*(_BYTE *)(a1 + 48) & 0x10) == 0 )
        v71 = v107;
      *((_QWORD *)&v111[31] + 1) = v71;
    }
    v72 = *(_QWORD *)(a1 + 488);
    v25 = 0LL;
    LOBYTE(v111[37]) = *(_BYTE *)(v72 + 152);
    *(_OWORD *)((char *)&v111[37] + 8) = *(_OWORD *)(v72 + 160);
    *((_QWORD *)&v111[38] + 1) = *(_QWORD *)(v72 + 176);
    v111[40] = *(_OWORD *)(v72 + 192);
    v73 = KfdClassify((unsigned __int16)v97, &v97, v111, 0LL, 0LL, v23);
    if ( v73 )
    {
      v86 = v73;
      v87 = "KfdClassify";
    }
    else
    {
      v74 = *((_QWORD *)&v111[6] + 1);
      if ( *((_QWORD *)&v111[6] + 1) && *(_BYTE *)(*((_QWORD *)&v111[6] + 1) + 81LL) )
      {
        *v19 = 1;
        if ( !*(_DWORD *)(v74 + 8) )
          v74 = *(_QWORD *)(v74 + 336);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 84), 0xFFFFFFFF) == 1 )
        {
          v88 = *(void (__fastcall **)(__int64, _QWORD))(v74 + 24);
          *(_BYTE *)(v74 + 81) = 0;
          v88(v74, 0LL);
        }
        v86 = 259;
      }
      else
      {
        if ( *(_DWORD *)v23 != 4097 )
          goto LABEL_49;
        v86 = -1073741790;
      }
      v87 = "WfpAleClassify";
    }
    v83 = WfpReportSysErrorAsNtStatus(v74, (int)v87, v86);
    v25 = v83;
    if ( v83 && (_DWORD)v83 != 259 )
    {
      WfpShimIndicateDiscardGeneral((unsigned __int16)v97, (int)&v97, (int)v111, 0LL, 0, v23);
LABEL_109:
      WfpReportError(v25, "WfpAleClassify");
LABEL_54:
      if ( *v19 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
      if ( a3 != 2 )
        v67 = 8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), v67);
      if ( v25 )
        goto LABEL_67;
      v21 = v98;
      goto LABEL_60;
    }
LABEL_49:
    v75 = 0LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      v75 = 16LL;
    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v75) )
      IndicateAleSuccessAudit(
        (unsigned __int16)v97,
        (unsigned int)&v97,
        (unsigned int)v111,
        *(_QWORD *)(v23 + 16),
        *((__int64 *)&v111[31] + 1));
    if ( !v25 )
      goto LABEL_54;
    goto LABEL_109;
  }
  *(_DWORD *)v23 = 4098;
LABEL_60:
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    v25 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v111);
    if ( v25 )
      goto LABEL_67;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || *(_DWORD *)(a1 + 40) != 17 || !v22 )
    goto LABEL_62;
  if ( v21 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = v21;
  *(_WORD *)(a1 + 62) = a7;
  v25 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v100);
  if ( !v25 )
  {
    v89 = (int)v100;
    v90 = 2LL;
    v91 = v100;
    v92 = (_OWORD *)v22;
    do
    {
      *v91 = *v92;
      v91[1] = v92[1];
      v91[2] = v92[2];
      v91[3] = v92[3];
      v91[4] = v92[4];
      v91[5] = v92[5];
      v91[6] = v92[6];
      v91 += 8;
      v93 = v92[7];
      v92 += 8;
      *(v91 - 1) = v93;
      --v90;
    }
    while ( v90 );
    *v91 = *v92;
    v91[1] = v92[1];
    v91[2] = v92[2];
    v91[3] = v92[3];
    v91[4] = v92[4];
    v25 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v89, 0LL);
    if ( !v25 )
    {
      *v19 = 1;
LABEL_62:
      if ( !*v19 && v22 )
      {
        v76 = *(_QWORD *)(v22 + 216);
        v77 = *(_QWORD *)(v22 + 16);
        if ( v76 )
          WfpAleSetBoundLocalAddress(*(_QWORD *)(v22 + 16), v76);
        *(_WORD *)(v77 + 62) = *(_WORD *)(v22 + 224);
      }
    }
  }
LABEL_67:
  if ( *((_QWORD *)&v99 + 1) )
  {
    WfpPoolFree((void **)&v99 + 1);
    *((_QWORD *)&v99 + 1) = 0LL;
    LODWORD(v99) = 0;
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
        v98,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        4097,
        v112[2 * a4[12] + 1],
        v112[2 * a4[12] + 1],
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
        v98,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23,
        v112[2 * a4[12] + 1],
        v112[2 * a4[12] + 1],
        *(_BYTE *)(a1 + 51) & 1);
    }
  }
  if ( v25 )
    WfpReportError(v25, "WfpAlepAuthorizeOrClassifyPort");
  return v25;
}
