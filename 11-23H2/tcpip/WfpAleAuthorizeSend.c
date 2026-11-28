/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C0050F3C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01674E0 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01675BC (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C016B0FC (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C017193C (WfpAleAuditEvent.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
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
        volatile signed __int32 *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        __int64 *a19,
        _BYTE *a20)
{
  __int16 v22; // r15
  __int16 v23; // r12
  __int64 v24; // rsi
  volatile signed __int32 v25; // eax
  __int64 v26; // r8
  unsigned int **v27; // rax
  const char *v28; // rsi
  unsigned int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r8
  char v32; // dl
  __int64 v33; // rbx
  __int64 v34; // rsi
  bool v35; // zf
  __int64 v36; // rdx
  _BYTE *v37; // rsi
  __int64 v38; // rax
  int v39; // ebx
  unsigned __int64 v40; // r14
  int v41; // esi
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 Pool2; // rbx
  __int64 v45; // rax
  __int64 v46; // r14
  __int64 v47; // rsi
  PVOID v48; // r9
  __int64 v49; // r8
  PIO_WORKITEM *v50; // rcx
  __int64 v52; // rcx
  __int64 v53; // rbx
  char v54; // si
  _DWORD **v55; // rax
  __int64 v56; // r11
  __int64 v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // rcx
  char v60; // [rsp+F1h] [rbp-7Fh] BYREF
  char v61; // [rsp+F2h] [rbp-7Eh]
  __int64 v62; // [rsp+F8h] [rbp-78h]
  __int64 v63; // [rsp+100h] [rbp-70h]
  int v64; // [rsp+108h] [rbp-68h]
  int v65; // [rsp+10Ch] [rbp-64h]
  int v66; // [rsp+110h] [rbp-60h] BYREF
  int v67; // [rsp+114h] [rbp-5Ch] BYREF
  __int64 v68; // [rsp+118h] [rbp-58h] BYREF
  __int64 v69; // [rsp+120h] [rbp-50h]
  _BYTE *v70; // [rsp+128h] [rbp-48h] BYREF
  int v71; // [rsp+130h] [rbp-40h]
  __int64 v72; // [rsp+138h] [rbp-38h]
  int v73; // [rsp+140h] [rbp-30h]
  PVOID Context; // [rsp+148h] [rbp-28h]
  __int64 v75; // [rsp+150h] [rbp-20h]
  _DWORD *v76; // [rsp+158h] [rbp-18h] BYREF
  _DWORD v77[2]; // [rsp+160h] [rbp-10h] BYREF
  __int64 v78; // [rsp+168h] [rbp-8h]
  _DWORD v79[2]; // [rsp+170h] [rbp+0h] BYREF
  unsigned int *v80; // [rsp+178h] [rbp+8h]
  __int64 v81; // [rsp+180h] [rbp+10h] BYREF
  __int64 v82; // [rsp+188h] [rbp+18h]
  PVOID P; // [rsp+190h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+1B0h] [rbp+40h] BYREF
  _QWORD v86[44]; // [rsp+1D0h] [rbp+60h] BYREF
  int v87[4]; // [rsp+330h] [rbp+1C0h] BYREF
  __int64 v88[2]; // [rsp+340h] [rbp+1D0h]
  __int64 v89; // [rsp+350h] [rbp+1E0h]

  v22 = a5;
  v23 = a7;
  v62 = a6;
  v69 = a8;
  v71 = a10;
  v72 = a12;
  LODWORD(v68) = a13;
  v73 = a14;
  v75 = a16;
  v82 = a17;
  v76 = a18;
  v70 = a20;
  Context = a9;
  v63 = a4;
  v64 = a3;
  P = (PVOID)a15;
  v79[1] = 0;
  v77[1] = 0;
  v87[1] = 0;
  v60 = 0;
  v81 = 0LL;
  if ( dword_1C021B840 )
    v24 = KeQueryInterruptTimePrecise(&v81);
  else
    v24 = MEMORY[0xFFFFF78000000008];
  v67 = 0;
  v66 = 0;
  memset(v86, 0, 0x158uLL);
  HIDWORD(v86[1]) = 4;
  v86[2] = 0LL;
  v86[5] = 0LL;
  v86[4] = 0LL;
  v86[27] = v63;
  LOWORD(v86[28]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v86[28] + 2) = *(_DWORD *)v62;
  else
    *(_OWORD *)((char *)&v86[28] + 2) = *(_OWORD *)v62;
  WORD1(v86[30]) = a7;
  if ( v69 )
    *(_QWORD *)((char *)&v86[30] + 4) = *(_QWORD *)v69;
  v86[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 38);
  v25 = *a15;
  v86[34] = a15;
  if ( v25 == 1634496585 )
  {
    v26 = *((_QWORD *)a15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
  }
  else if ( v25 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  LODWORD(v86[33]) = v71;
  v86[40] = v72;
  v86[3] = WfpAlepAuthorizeSendCompletion;
  v27 = *(unsigned int ***)(v63 + 16);
  LOBYTE(v86[41]) = 0;
  v86[9] = v24;
  LOBYTE(v86[10]) = 1;
  if ( a2 == 2 )
  {
    v79[0] = 3;
    v86[7] = &dword_1C022408C;
    v28 = ")";
    v65 = 48;
    v86[6] = &dword_1C0224090;
    v86[8] = &dword_1C0224088;
    v29 = **v27;
    LODWORD(v78) = _byteswap_ulong(*(_DWORD *)v62);
    LODWORD(v80) = _byteswap_ulong(v29);
    v77[0] = 3;
  }
  else
  {
    v28 = (const char *)&unk_1C01E3C22;
    LOWORD(v65) = 50;
    v86[7] = &dword_1C02240B0;
    v86[6] = &dword_1C02240B4;
    v86[8] = &dword_1C02240AC;
    v79[0] = 11;
    v80 = *v27;
    v77[0] = 11;
    v78 = v62;
  }
  WfpAleInsertEndpoint(a1);
  v89 = 0LL;
  v30 = *(_QWORD *)(v63 + 8);
  *(_OWORD *)v87 = 0LL;
  *(_OWORD *)v88 = 0LL;
  v31 = WfpAlepAuthorizeSend(
          a1,
          (unsigned __int16)v65,
          (_DWORD)v28,
          a2,
          v64,
          v63,
          (__int64)v79,
          a5,
          *(_BYTE *)(v63 + 24),
          *(_QWORD *)(v30 + 16),
          v62,
          (__int64)v77,
          a7,
          v69,
          (__int64)Context,
          v71,
          a11,
          v72,
          (__int64)v86,
          v68,
          v73,
          (__int64)a15,
          v75,
          v82,
          (__int64)v87,
          (__int64)a19,
          (__int64)v70,
          (__int64)&v60,
          (__int64)&v67,
          (__int64)&v66);
  v75 = v31;
  *v76 = v89;
  v32 = BYTE1(v86[10]);
  v61 = BYTE1(v86[10]);
  if ( !BYTE1(v86[10]) )
  {
    if ( *a19 && *v70 == BYTE1(v86[10]) && (*(_DWORD *)(*a19 + 48) & 0x8000) != 0 )
    {
      v39 = -1073741790;
      goto LABEL_32;
    }
    if ( v31 )
      goto LABEL_31;
  }
  v33 = *a19;
  if ( !*a19 )
    goto LABEL_31;
  v34 = 0LL;
  v68 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v34 = WfpPoolAllocNonPaged(20LL, 1281715265LL, &v68);
    if ( !v34 )
      WfpStringCchCopyA("WfpAleAuthorizeSend", 20LL, v68);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &LockHandle);
  while ( *(_DWORD *)(v33 + 8) )
    ;
  v35 = gAleDebugEnabled == 1;
  *(_QWORD *)(v33 + 16) = KeGetCurrentThread();
  if ( v35 && !v34 )
    *(_QWORD *)(v33 + 24) = v68;
  if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
  {
    v36 = v72;
LABEL_73:
    _InterlockedOr((volatile signed __int32 *)(*a19 + 52), 0x2000u);
    if ( v36 )
    {
      v52 = *a19;
      if ( (v70 || !*(_QWORD *)(v52 + 448)) && *(_DWORD *)(v33 + 40) == 6 && (*(_DWORD *)(v33 + 48) & 0x10) == 0 )
      {
        *(_QWORD *)(v52 + 448) = v36;
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 496));
      }
    }
    goto LABEL_26;
  }
  v36 = v72;
  if ( v72 )
    goto LABEL_73;
LABEL_26:
  v35 = gAleDebugEnabled == 1;
  v37 = 0LL;
  v38 = *a19;
  v70 = 0LL;
  *(_QWORD *)(v38 + 16) = 0LL;
  if ( v35 )
  {
    v37 = *(_BYTE **)(v38 + 24);
    v70 = v37;
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v37 )
    WfpPoolFree((void **)&v70);
  _InterlockedOr((volatile signed __int32 *)(v33 + 52), 0x80u);
  if ( v61 && !v60 )
  {
    v53 = v86[42];
    memset(&v85, 0, sizeof(v85));
    WfpAcquireSpinLock((PKSPIN_LOCK)v86[42], &v85);
    v35 = gWfpPerProContext == 0;
    v54 = *(_BYTE *)(v53 + 328);
    *(_QWORD *)(v53 + 16) = *a19;
    if ( !v35 )
    {
      v55 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v55 == 4 )
        **v55 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v85);
    if ( v54 )
    {
      WfpAleHandleSendCompletion(v53);
      return 259;
    }
  }
  v32 = BYTE1(v86[10]);
  LODWORD(v31) = v75;
LABEL_31:
  v39 = v31;
  if ( v61 )
    return 259;
LABEL_32:
  v76 = 0LL;
  LODWORD(v40) = 0;
  v41 = v39;
  if ( dword_1C021B840 && qword_1C0222A70 && !v32 )
  {
    v42 = KeQueryInterruptTimePrecise(&v76);
    if ( v42 > v86[9] )
      v40 = (v42 - v86[9]) / 0xA;
    Pool2 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( !Pool2 && (v45 = WfpReportSysErrorAsNtStatus(v43, "ExAllocatePool2", 3221225495LL)) != 0 )
    {
      WfpReportError(v45, "WfpPoolAllocNonPaged");
    }
    else
    {
      *(_DWORD *)Pool2 = 0;
      *(_BYTE *)(Pool2 + 4) = 5;
      *(_DWORD *)(Pool2 + 8) = v40;
      NetioInsertWorkQueue(&unk_1C0222A50, Pool2 + 16);
    }
    v39 = v41;
  }
  if ( v87[0] == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v86[7]);
    v56 = v63;
    if ( *(_DWORD *)(v63 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v57 = v62;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
            goto LABEL_101;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14,
            (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v63 + 16),
            a5,
            v62,
            a7,
            *(_DWORD *)(a1 + 40));
          goto LABEL_95;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v57 = v62;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v63 + 16),
            a5,
            v62,
            a7,
            *(_DWORD *)(a1 + 40));
LABEL_95:
          v56 = v63;
        }
LABEL_101:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v64 == 1 || a2 == 23 && v64 == 58 )
          {
            v58 = v69;
            v23 = __ROR2__(*(unsigned __int8 *)(v69 + 5), 8);
          }
          else
          {
            v58 = v69;
          }
          if ( a2 == 2 && v64 == 1 || a2 == 23 && v64 == 58 )
            v22 = __ROR2__(*(unsigned __int8 *)(v58 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v65,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
            a2,
            v56,
            v22,
            v57,
            v23,
            *(_WORD *)(a1 + 40),
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
            0LL,
            0LL,
            v88[0],
            v87[0],
            v67,
            v66,
            a11);
        }
        goto LABEL_46;
      }
    }
    v57 = v62;
    goto LABEL_101;
  }
  if ( a2 == 2 )
  {
    v46 = v63;
    v47 = v62;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v63 + 16),
        a5,
        v62,
        a7,
        *(_DWORD *)(a1 + 40));
    }
  }
  else
  {
    v46 = v63;
    v47 = v62;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v63 + 16),
        a5,
        v62,
        a7,
        *(_DWORD *)(a1 + 40));
    }
  }
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v64 == 1 || a2 == 23 && v64 == 58 )
    {
      v59 = v69;
      v23 = __ROR2__(*(unsigned __int8 *)(v69 + 5), 8);
    }
    else
    {
      v59 = v69;
    }
    if ( a2 == 2 && v64 == 1 || a2 == 23 && v64 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v59 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v65,
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
      a2,
      v46,
      v22,
      v47,
      v23,
      *(_WORD *)(a1 + 40),
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
      0LL,
      0LL,
      v88[0],
      v87[0],
      v67,
      v66,
      a11);
  }
LABEL_46:
  v48 = P;
  if ( *(_DWORD *)P == 1634496585 )
  {
    if ( *((_DWORD *)P + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddress(P);
    }
    else
    {
      v49 = *((_QWORD *)P + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v49
                                        + (unsigned int)(*(_DWORD *)(v49 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v49 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v48);
      }
    }
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)P);
  }
  v50 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 38) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v50[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v50);
  if ( v39 < 0 )
    WfpReportStatus((unsigned int)v39, "WfpAleAuthorizeSend", 2918LL);
  return (unsigned int)v39;
}
