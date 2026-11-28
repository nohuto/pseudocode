/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C0060110
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0157D50 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0157E2C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C016296C (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        char *P,
        __int64 a16,
        KSPIN_LOCK *a17,
        _DWORD *a18,
        PSLIST_ENTRY *a19,
        _BYTE *a20)
{
  __int16 v22; // r13
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // r8
  unsigned int **v26; // rax
  unsigned int *v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rdi
  __int64 v30; // rsi
  int v31; // edx
  _DWORD *v32; // rcx
  _BYTE *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // dl
  int v37; // r8d
  PSLIST_ENTRY *v38; // r15
  PSLIST_ENTRY v39; // rdi
  __int64 v40; // rsi
  bool v41; // zf
  __int64 v42; // rdx
  _BYTE *v43; // rsi
  PSLIST_ENTRY v44; // rax
  unsigned __int64 v45; // r15
  int v46; // esi
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 Pool2; // rdi
  unsigned int v50; // r15d
  __int64 v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rdi
  __int64 v55; // r8
  __int64 v56; // rsi
  int v57; // eax
  PIO_WORKITEM *v58; // rcx
  unsigned int *v60; // rax
  PSLIST_ENTRY v61; // rcx
  __int64 v62; // rdi
  char v63; // si
  _DWORD **v64; // rax
  __int64 v65; // rax
  __int64 v66; // r11
  __int64 v67; // rdi
  __int64 v68; // rcx
  __int16 v69; // r8
  __int64 v70; // rcx
  __int16 v71; // r8
  __int64 v72; // r8
  char v73; // [rsp+F4h] [rbp-7Ch] BYREF
  char v74; // [rsp+F5h] [rbp-7Bh]
  __int64 v75; // [rsp+F8h] [rbp-78h]
  __int64 v76; // [rsp+100h] [rbp-70h]
  __int64 v77; // [rsp+108h] [rbp-68h]
  int v78; // [rsp+110h] [rbp-60h]
  int v79; // [rsp+114h] [rbp-5Ch]
  int v80; // [rsp+118h] [rbp-58h] BYREF
  int v81; // [rsp+11Ch] [rbp-54h] BYREF
  PSLIST_ENTRY *v82; // [rsp+120h] [rbp-50h] BYREF
  __int64 v83; // [rsp+128h] [rbp-48h]
  int v84; // [rsp+130h] [rbp-40h]
  _BYTE *v85; // [rsp+138h] [rbp-38h] BYREF
  int v86; // [rsp+140h] [rbp-30h]
  __int64 v87; // [rsp+148h] [rbp-28h]
  PVOID Context; // [rsp+150h] [rbp-20h]
  _DWORD *v89; // [rsp+158h] [rbp-18h] BYREF
  _SLIST_ENTRY v90; // [rsp+160h] [rbp-10h] BYREF
  _SLIST_ENTRY v91; // [rsp+170h] [rbp+0h] BYREF
  __int64 v92; // [rsp+180h] [rbp+10h] BYREF
  unsigned __int16 *v93; // [rsp+188h] [rbp+18h]
  KSPIN_LOCK *v94; // [rsp+190h] [rbp+20h]
  __int64 v95; // [rsp+198h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A0h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+1B8h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+1D0h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+1E8h] [rbp+78h] BYREF
  _QWORD v100[44]; // [rsp+200h] [rbp+90h] BYREF
  int v101[4]; // [rsp+360h] [rbp+1F0h] BYREF
  __int64 v102[2]; // [rsp+370h] [rbp+200h]
  __int64 v103; // [rsp+380h] [rbp+210h]

  v22 = a5;
  v75 = a6;
  v83 = a8;
  v84 = a10;
  LODWORD(v77) = a13;
  v86 = a14;
  v95 = a16;
  v94 = a17;
  v89 = a18;
  v82 = a19;
  v85 = a20;
  Context = a9;
  v76 = a4;
  v78 = a3;
  v87 = a12;
  HIDWORD(v91.Next) = 0;
  HIDWORD(v90.Next) = 0;
  v101[1] = 0;
  v73 = 0;
  v92 = 0LL;
  if ( dword_1C0211880 )
    v23 = KeQueryInterruptTimePrecise(&v92);
  else
    v23 = MEMORY[0xFFFFF78000000008];
  v81 = 0;
  v80 = 0;
  memset(v100, 0, 0x158uLL);
  HIDWORD(v100[1]) = 4;
  v100[2] = 0LL;
  v100[5] = 0LL;
  v100[4] = 0LL;
  v100[27] = v76;
  LOWORD(v100[28]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v100[28] + 2) = *(_DWORD *)v75;
  else
    *(_OWORD *)((char *)&v100[28] + 2) = *(_OWORD *)v75;
  WORD1(v100[30]) = a7;
  if ( v83 )
    *(_QWORD *)((char *)&v100[30] + 4) = *(_QWORD *)v83;
  v100[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 38);
  v24 = *(_DWORD *)P;
  v100[34] = P;
  if ( v24 == 1634496585 )
  {
    v25 = *((_QWORD *)P + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v25
                                      + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
  }
  else if ( v24 == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)P + 1);
  }
  LODWORD(v100[33]) = v84;
  v100[3] = WfpAlepAuthorizeSendCompletion;
  v26 = *(unsigned int ***)(v76 + 16);
  v100[40] = a12;
  LOBYTE(v100[41]) = 0;
  v100[9] = v23;
  LOBYTE(v100[10]) = 1;
  if ( a2 == 2 )
  {
    LODWORD(v91.Next) = 3;
    v100[7] = &dword_1C0219D6C;
    v100[6] = &dword_1C0219D70;
    v100[8] = &dword_1C0219D68;
    v27 = *v26;
    v93 = (unsigned __int16 *)")";
    v79 = 48;
    v28 = *v27;
    *((_DWORD *)&v90.Next + 2) = _byteswap_ulong(*(_DWORD *)v75);
    *((_DWORD *)&v91.Next + 2) = _byteswap_ulong(v28);
    LODWORD(v90.Next) = 3;
  }
  else
  {
    LOWORD(v79) = 50;
    v100[7] = &dword_1C0219D90;
    v100[6] = &dword_1C0219D94;
    v100[8] = &dword_1C0219D8C;
    LODWORD(v91.Next) = 11;
    v60 = *v26;
    v93 = (unsigned __int16 *)&unk_1C01D8DF2;
    *((_QWORD *)&v91.Next + 1) = v60;
    LODWORD(v90.Next) = 11;
    *((_QWORD *)&v90.Next + 1) = v75;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v30 = v29 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + endpointHandleTable + 64), &LockHandle);
  v31 = 0;
  if ( *(int *)(v30 + 72) >= 0 )
  {
    v32 = (_DWORD *)(v30 + 128);
    do
    {
      while ( *v32 )
        ;
      ++v31;
      v32 += 16;
    }
    while ( v31 <= *(_DWORD *)(v30 + 72) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 536),
          *(_QWORD *)(v29 + endpointHandleTable + 424),
          0LL) )
  {
    *(_QWORD *)(v29 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
    WfpHashtableInsert(v29 + endpointHandleTable + 384, a1 + 512);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v29 + endpointHandleTable + 384));
    WfpAleReferenceEndpoint(a1, 15LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v33 = v85;
  v103 = 0LL;
  v34 = *(_QWORD *)(v76 + 8);
  *(_OWORD *)v101 = 0LL;
  *(_OWORD *)v102 = 0LL;
  v35 = WfpAlepAuthorizeSend(
          a1,
          v79,
          v93,
          a2,
          v78,
          v76,
          &v91,
          a5,
          *(_BYTE *)(v76 + 24),
          *(_QWORD *)(v34 + 16),
          (_SLIST_ENTRY *)v75,
          &v90,
          a7,
          (__int64 *)v83,
          (__int64)Context,
          v84,
          a11,
          v87,
          (__int64)v100,
          v77,
          v86,
          (__int64)P,
          v95,
          v94,
          v101,
          v82,
          v85,
          (__int64)&v73,
          &v81,
          &v80);
  v36 = BYTE1(v100[10]);
  v37 = v35;
  v38 = v82;
  v77 = v35;
  v74 = BYTE1(v100[10]);
  *v89 = v103;
  if ( v36 )
    goto LABEL_24;
  if ( !*v38 || *v33 || ((__int64)(*v38)[3].Next & 0x8000) == 0 )
  {
    if ( v35 )
      goto LABEL_37;
LABEL_24:
    v39 = *v38;
    if ( !*v38 )
      goto LABEL_37;
    v40 = 0LL;
    v82 = 0LL;
    memset(&v97, 0, sizeof(v97));
    if ( gAleDebugEnabled )
    {
      v40 = WfpPoolAllocNonPaged(20LL, 1281715265LL, &v82);
      if ( !v40 )
        WfpStringCchCopyA("WfpAleAuthorizeSend", 20LL, v82);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v39, &v97);
    while ( *((_DWORD *)&v39->Next + 2) )
      ;
    v41 = gAleDebugEnabled == 1;
    v39[1].Next = (_SLIST_ENTRY *)KeGetCurrentThread();
    if ( v41 && !v40 )
      *((_QWORD *)&v39[1].Next + 1) = v82;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 || *(_DWORD *)(a1 + 40) == 17 || (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
    {
      v42 = v87;
      if ( !v87 )
      {
LABEL_32:
        v41 = gAleDebugEnabled == 1;
        v43 = 0LL;
        v44 = *v38;
        v85 = 0LL;
        v44[1].Next = 0LL;
        if ( v41 )
        {
          v43 = (_BYTE *)*((_QWORD *)&v44[1].Next + 1);
          v85 = v43;
          *((_QWORD *)&v44[1].Next + 1) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v97);
        if ( gAleDebugEnabled == 1 && v43 )
          WfpPoolFree(&v85);
        _InterlockedOr((volatile signed __int32 *)&v39[3].Next + 1, 0x80u);
        if ( v74 && !v73 )
        {
          v62 = v100[42];
          memset(&v98, 0, sizeof(v98));
          WfpAcquireSpinLock((PKSPIN_LOCK)v100[42], &v98);
          v41 = gWfpPerProContext == 0;
          v63 = *(_BYTE *)(v62 + 328);
          *(_QWORD *)(v62 + 16) = *v38;
          if ( !v41 )
          {
            v64 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v64 == 4 )
              **v64 = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v98);
          if ( v63 )
          {
            WfpAleHandleSendCompletion(v62);
            return 259;
          }
        }
        v36 = BYTE1(v100[10]);
        v37 = v77;
LABEL_37:
        if ( !v74 )
          goto LABEL_38;
        return 259;
      }
    }
    else
    {
      v42 = v87;
    }
    _InterlockedOr((volatile signed __int32 *)&(*v38)[3].Next + 1, 0x2000u);
    if ( v42 )
    {
      v61 = *v38;
      if ( (v85 || !v61[28].Next) && *((_DWORD *)&v39[2].Next + 2) == 6 && ((__int64)v39[3].Next & 0x10) == 0 )
      {
        v61[28].Next = (_SLIST_ENTRY *)v42;
        _InterlockedIncrement((volatile signed __int32 *)(v42 + 496));
      }
    }
    goto LABEL_32;
  }
  v37 = -1073741790;
  v77 = 3221225506LL;
LABEL_38:
  v89 = 0LL;
  LODWORD(v45) = 0;
  v46 = v37;
  if ( dword_1C0211880 && (LODWORD(v77) = v37, qword_1C02193F0) && (LODWORD(v77) = v37, !v36) )
  {
    v47 = KeQueryInterruptTimePrecise(&v89);
    if ( v47 > v100[9] )
      v45 = (v47 - v100[9]) / 0xA;
    Pool2 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( Pool2 || (v65 = WfpReportSysErrorAsNtStatus(v48, "ExAllocatePool2", 3221225495LL)) == 0 )
    {
      *(_DWORD *)Pool2 = 0;
      *(_BYTE *)(Pool2 + 4) = 5;
      *(_DWORD *)(Pool2 + 8) = v45;
      NetioInsertWorkQueue(&unk_1C02193D0, Pool2 + 16);
    }
    else
    {
      WfpReportError(v65, "WfpPoolAllocNonPaged");
    }
    v50 = v46;
  }
  else
  {
    v50 = v77;
  }
  v51 = 2LL;
  if ( v101[0] != 4097 )
  {
    if ( a2 == 2 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
      {
LABEL_50:
        v52 = v76;
        v53 = v75;
        goto LABEL_51;
      }
      v52 = v76;
      v53 = v75;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(v76 + 16),
          a5,
          v75,
          a7,
          *(_DWORD *)(a1 + 40));
LABEL_131:
        v51 = 2LL;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
        goto LABEL_50;
      v52 = v76;
      v53 = v75;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          **(_QWORD **)(v76 + 16),
          a5,
          v75,
          a7,
          *(_DWORD *)(a1 + 40));
        goto LABEL_131;
      }
    }
LABEL_51:
    if ( (_BYTE)auditInformation )
    {
      if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
      {
        v70 = v83;
        v71 = __ROR2__(*(unsigned __int8 *)(v83 + 5), 8);
      }
      else
      {
        v71 = a7;
        v70 = v83;
      }
      if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v70 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        (unsigned __int16)v79,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        a2,
        v52,
        v22,
        v53,
        v71,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        v102[0],
        v101[0],
        v81,
        v80,
        a11);
    }
    goto LABEL_52;
  }
  _InterlockedIncrement((volatile signed __int32 *)v100[7]);
  v66 = v76;
  if ( *(_DWORD *)(v76 + 24) != 1 )
    goto LABEL_115;
  if ( a2 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v67 = v75;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        goto LABEL_116;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v76 + 16),
        a5,
        v75,
        a7,
        *(_DWORD *)(a1 + 40));
      goto LABEL_110;
    }
    goto LABEL_115;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
  {
LABEL_115:
    v67 = v75;
    goto LABEL_116;
  }
  v67 = v75;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
      **(_QWORD **)(v76 + 16),
      a5,
      v75,
      a7,
      *(_DWORD *)(a1 + 40));
LABEL_110:
    v66 = v76;
    v51 = 2LL;
  }
LABEL_116:
  if ( HIBYTE(auditInformation) )
  {
    if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
    {
      v68 = v83;
      v69 = __ROR2__(*(unsigned __int8 *)(v83 + 5), 8);
    }
    else
    {
      v69 = a7;
      v68 = v83;
    }
    if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v68 + 4), 8);
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v79,
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
      a2,
      v66,
      v22,
      v67,
      v69,
      *(_WORD *)(a1 + 40),
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
      0LL,
      0LL,
      v102[0],
      v101[0],
      v81,
      v80,
      a11);
  }
LABEL_52:
  if ( *(_DWORD *)P != 1634496585 )
  {
    if ( *(_DWORD *)P != 1701736521 )
      goto LABEL_66;
    v57 = *((_DWORD *)P + 1);
    if ( v57 == 2 )
    {
      if ( (P[69] & 9) != 8 )
      {
LABEL_64:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 1, 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(P);
        goto LABEL_66;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 56LL));
      v57 = *((_DWORD *)P + 1);
    }
    if ( v57 <= 0 )
      goto LABEL_163;
    goto LABEL_64;
  }
  if ( *((_DWORD *)P + 6) == 3 )
  {
    v54 = *((_QWORD *)P + 1);
    memset(&v99, 0, sizeof(v99));
    _InterlockedIncrement((volatile signed __int32 *)(v54 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v54 + 392), &v99);
    while ( *(_DWORD *)(v54 + 400) )
      ;
    v55 = *((_QWORD *)P + 4);
    v56 = *((_QWORD *)P + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v55
                                      + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v55 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
      || _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 0xFFFFFFFFFFFFFFFEuLL) != 2 )
    {
      goto LABEL_58;
    }
    if ( *((char **)P + 9) != P + 72 )
    {
      IppDeleteAdaptiveTableEntry(v56 + 680);
      IppLeaveGroupAtFl(P);
    }
    if ( (byte_1C0219085 & 1) != 0 )
    {
      v72 = *(_QWORD *)(*(_QWORD *)v56 + 40LL);
      if ( (int *)v72 == &Ipv4Global )
      {
        if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v56 + 412) & 2) == 0 )
          goto LABEL_160;
      }
      else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v56 + 412) & 2) == 0 )
      {
        goto LABEL_160;
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_ADDRESS_DELETED,
        v72,
        *(_DWORD *)(v56 + 8),
        *(_QWORD *)(v72 + 8));
    }
LABEL_160:
    IppCleanupLocalAddress(P);
LABEL_58:
    KeReleaseInStackQueuedSpinLock(&v99);
    if ( *(int *)(v54 + 152) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 152), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v54 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v54);
    goto LABEL_66;
  }
  if ( (unsigned __int8)CarReleaseCacheAwareReference(*((_QWORD *)P + 4), v51) )
    IppCleanupLocalAddress(P);
LABEL_66:
  v58 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 38) <= 0 )
LABEL_163:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v58[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v58);
  return v50;
}
