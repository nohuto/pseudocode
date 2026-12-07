/*
 * XREFs of WfpAleAuthorizeSend
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNeighbor
 *     memset
 *     WfpAcquireSpinLock
 *     WfpAleAuditEvent
 *     WfpAleHandleSendCompletion
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeSend
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        volatile signed __int32 *a15,
        __int64 a16,
        KSPIN_LOCK *a17,
        unsigned __int64 a18,
        __int64 *a19,
        _BYTE *a20)
{
  __int16 v22; // r15
  __int16 v23; // r12
  ULONG64 v24; // rsi
  volatile signed __int32 v25; // eax
  __int64 v26; // r8
  unsigned int **v27; // rax
  unsigned __int16 *v28; // rsi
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
  ULONG64 v42; // rax
  __int64 v43; // rcx
  _BYTE *Pool2; // rbx
  __int64 v45; // rax
  __int64 v46; // r14
  unsigned int *v47; // rsi
  PVOID v48; // r9
  __int64 v49; // r8
  PIO_WORKITEM *v50; // rcx
  __int64 v52; // rcx
  __int64 v53; // rbx
  char v54; // si
  _DWORD **v55; // rax
  __int64 v56; // r11
  unsigned int *v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int16 v60[4]; // [rsp+28h] [rbp-148h]
  __int64 v61; // [rsp+38h] [rbp-138h]
  __int64 v62; // [rsp+40h] [rbp-130h]
  char v63; // [rsp+F1h] [rbp-7Fh] BYREF
  char v64; // [rsp+F2h] [rbp-7Eh]
  __int64 v65; // [rsp+F8h] [rbp-78h]
  __int64 v66; // [rsp+100h] [rbp-70h]
  int v67; // [rsp+108h] [rbp-68h]
  int v68; // [rsp+10Ch] [rbp-64h]
  int v69; // [rsp+110h] [rbp-60h] BYREF
  int v70; // [rsp+114h] [rbp-5Ch] BYREF
  _BYTE *v71; // [rsp+118h] [rbp-58h] BYREF
  __int64 v72; // [rsp+120h] [rbp-50h]
  _BYTE *v73; // [rsp+128h] [rbp-48h] BYREF
  int v74; // [rsp+130h] [rbp-40h]
  __int64 v75; // [rsp+138h] [rbp-38h]
  int v76; // [rsp+140h] [rbp-30h]
  PVOID Context; // [rsp+148h] [rbp-28h]
  __int64 v78; // [rsp+150h] [rbp-20h]
  unsigned __int64 v79; // [rsp+158h] [rbp-18h] BYREF
  __int128 v80; // [rsp+160h] [rbp-10h] BYREF
  __int128 v81; // [rsp+170h] [rbp+0h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+180h] [rbp+10h] BYREF
  KSPIN_LOCK *v83; // [rsp+188h] [rbp+18h]
  PVOID P; // [rsp+190h] [rbp+20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+198h] [rbp+28h] BYREF
  _KLOCK_QUEUE_HANDLE v86; // [rsp+1B0h] [rbp+40h] BYREF
  _QWORD v87[44]; // [rsp+1D0h] [rbp+60h] BYREF
  int v88[4]; // [rsp+330h] [rbp+1C0h] BYREF
  __int64 v89[2]; // [rsp+340h] [rbp+1D0h]
  __int64 v90; // [rsp+350h] [rbp+1E0h]

  v22 = a5;
  v23 = a7;
  v65 = a6;
  v72 = a8;
  v74 = a10;
  v75 = a12;
  LODWORD(v71) = a13;
  v76 = a14;
  v78 = a16;
  v83 = a17;
  v79 = a18;
  v73 = a20;
  Context = a9;
  v66 = a4;
  v67 = a3;
  P = (PVOID)a15;
  DWORD1(v81) = 0;
  DWORD1(v80) = 0;
  v88[1] = 0;
  v63 = 0;
  QpcTimeStamp = 0LL;
  if ( dword_1C021B840 )
  {
    v24 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v24 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v70 = 0;
  v69 = 0;
  memset(v87, 0, 0x158uLL);
  HIDWORD(v87[1]) = 4;
  v87[2] = 0LL;
  v87[5] = 0LL;
  v87[4] = 0LL;
  v87[27] = v66;
  LOWORD(v87[28]) = a5;
  if ( a2 == 2 )
  {
    *(_DWORD *)((char *)&v87[28] + 2) = *(_DWORD *)v65;
  }
  else
  {
    *(_OWORD *)((char *)&v87[28] + 2) = *(_OWORD *)v65;
  }
  WORD1(v87[30]) = a7;
  if ( v72 )
  {
    *(_QWORD *)((char *)&v87[30] + 4) = *(_QWORD *)v72;
  }
  v87[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 38);
  v25 = *a15;
  v87[34] = a15;
  if ( v25 == 1634496585 )
  {
    v26 = *((_QWORD *)a15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
    }
  }
  else if ( v25 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  LODWORD(v87[33]) = v74;
  v87[40] = v75;
  v87[3] = WfpAlepAuthorizeSendCompletion;
  v27 = *(unsigned int ***)(v66 + 16);
  LOBYTE(v87[41]) = 0;
  v87[9] = v24;
  LOBYTE(v87[10]) = 1;
  if ( a2 == 2 )
  {
    LODWORD(v81) = 3;
    v87[7] = &dword_1C022408C;
    v28 = (unsigned __int16 *)")";
    v68 = 48;
    v87[6] = &dword_1C0224090;
    v87[8] = &dword_1C0224088;
    v29 = **v27;
    DWORD2(v80) = _byteswap_ulong(*(_DWORD *)v65);
    DWORD2(v81) = _byteswap_ulong(v29);
    LODWORD(v80) = 3;
  }
  else
  {
    v28 = (unsigned __int16 *)&unk_1C01E3C22;
    LOWORD(v68) = 50;
    v87[7] = &dword_1C02240B0;
    v87[6] = &dword_1C02240B4;
    v87[8] = &dword_1C02240AC;
    LODWORD(v81) = 11;
    *((_QWORD *)&v81 + 1) = *v27;
    LODWORD(v80) = 11;
    *((_QWORD *)&v80 + 1) = v65;
  }
  WfpAleInsertEndpoint(a1);
  v90 = 0LL;
  v30 = *(_QWORD *)(v66 + 8);
  *(_OWORD *)v88 = 0LL;
  *(_OWORD *)v89 = 0LL;
  v31 = WfpAlepAuthorizeSend(
          a1,
          v68,
          v28,
          a2,
          v67,
          v66,
          &v81,
          a5,
          *(_BYTE *)(v66 + 24),
          *(_QWORD *)(v30 + 16),
          (unsigned __int8 *)v65,
          &v80,
          a7,
          (_QWORD *)v72,
          (int **)Context,
          v74,
          a11,
          v75,
          (__int64)v87,
          (int)v71,
          v76,
          (__int64)a15,
          v78,
          v83,
          v88,
          a19,
          v73,
          (__int64)&v63,
          &v70,
          &v69);
  v78 = v31;
  *(_DWORD *)v79 = v90;
  v32 = BYTE1(v87[10]);
  v64 = BYTE1(v87[10]);
  if ( !BYTE1(v87[10]) )
  {
    if ( *a19 && *v73 == BYTE1(v87[10]) && (*(_DWORD *)(*a19 + 48) & 0x8000) != 0 )
    {
      v39 = -1073741790;
      goto LABEL_32;
    }
    if ( v31 )
    {
      goto LABEL_31;
    }
  }
  v33 = *a19;
  if ( !*a19 )
  {
    goto LABEL_31;
  }
  v34 = 0LL;
  v71 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v34 = WfpPoolAllocNonPaged(0x14uLL, 'LelA', &v71);
    if ( !v34 )
    {
      WfpStringCchCopyA((__int64)"WfpAleAuthorizeSend", 0x14uLL, v71);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v33, &LockHandle);
  while ( *(_DWORD *)(v33 + 8) )
  {
    ;
  }
  v35 = gAleDebugEnabled == 1;
  *(_QWORD *)(v33 + 16) = KeGetCurrentThread();
  if ( v35 && !v34 )
  {
    *(_QWORD *)(v33 + 24) = v71;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && *(_DWORD *)(a1 + 40) != 17 && (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
  {
    v36 = v75;
LABEL_73:
    _InterlockedOr((volatile signed __int32 *)(*a19 + 52), 0x2000u);
    if ( v36 )
    {
      v52 = *a19;
      if ( (v73 || !*(_QWORD *)(v52 + 448)) && *(_DWORD *)(v33 + 40) == 6 && (*(_DWORD *)(v33 + 48) & 0x10) == 0 )
      {
        *(_QWORD *)(v52 + 448) = v36;
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 496));
      }
    }
    goto LABEL_26;
  }
  v36 = v75;
  if ( v75 )
  {
    goto LABEL_73;
  }
LABEL_26:
  v35 = gAleDebugEnabled == 1;
  v37 = 0LL;
  v38 = *a19;
  v73 = 0LL;
  *(_QWORD *)(v38 + 16) = 0LL;
  if ( v35 )
  {
    v37 = *(_BYTE **)(v38 + 24);
    v73 = v37;
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v37 )
  {
    WfpPoolFree((void **)&v73);
  }
  _InterlockedOr((volatile signed __int32 *)(v33 + 52), 0x80u);
  if ( v64 && !v63 )
  {
    v53 = v87[42];
    memset(&v86, 0, sizeof(v86));
    WfpAcquireSpinLock((PKSPIN_LOCK)v87[42], &v86);
    v35 = gWfpPerProContext == 0;
    v54 = *(_BYTE *)(v53 + 328);
    *(_QWORD *)(v53 + 16) = *a19;
    if ( !v35 )
    {
      v55 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v55 == 4 )
      {
        **v55 = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&v86);
    if ( v54 )
    {
      WfpAleHandleSendCompletion(v53, *(_QWORD *)(v53 + 16));
      return 259;
    }
  }
  v32 = BYTE1(v87[10]);
  LODWORD(v31) = v78;
LABEL_31:
  v39 = v31;
  if ( v64 )
  {
    return 259;
  }
LABEL_32:
  v79 = 0LL;
  LODWORD(v40) = 0;
  v41 = v39;
  if ( dword_1C021B840 && qword_1C0222A70 && !v32 )
  {
    v42 = KeQueryInterruptTimePrecise(&v79);
    if ( v42 > v87[9] )
    {
      v40 = (v42 - v87[9]) / 0xA;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tgha');
    if ( !Pool2 && (v45 = WfpReportSysErrorAsNtStatus(v43, "ExAllocatePool2", -1073741801)) != 0 )
    {
      WfpReportError(v45, "WfpPoolAllocNonPaged");
    }
    else
    {
      *(_DWORD *)Pool2 = 0;
      Pool2[4] = 5;
      *((_DWORD *)Pool2 + 2) = v40;
      NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(Pool2 + 16));
    }
    v39 = v41;
  }
  if ( v88[0] == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v87[7]);
    v56 = v66;
    if ( *(_DWORD *)(v66 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          v57 = (unsigned int *)v65;
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
          {
            goto LABEL_101;
          }
          LODWORD(v62) = *(_DWORD *)(a1 + 40);
          LODWORD(v61) = a7;
          *(_DWORD *)v60 = a5;
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v66 + 16),
            *(_QWORD *)v60,
            v65,
            v61,
            v62);
          goto LABEL_95;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v57 = (unsigned int *)v65;
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v62) = *(_DWORD *)(a1 + 40);
          LODWORD(v61) = a7;
          *(_DWORD *)v60 = a5;
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(v66 + 16),
            *(_QWORD *)v60,
            v65,
            v61,
            v62);
LABEL_95:
          v56 = v66;
        }
LABEL_101:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v67 == 1 || a2 == 23 && v67 == 58 )
          {
            v58 = v72;
            v23 = __ROR2__(*(unsigned __int8 *)(v72 + 5), 8);
          }
          else
          {
            v58 = v72;
          }
          if ( a2 == 2 && v67 == 1 || a2 == 23 && v67 == 58 )
          {
            v22 = __ROR2__(*(unsigned __int8 *)(v58 + 4), 8);
          }
          WfpAleAuditEvent(
            5157,
            16,
            v68,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
            v89[0],
            v88[0],
            v70,
            v69,
            a11);
        }
        goto LABEL_46;
      }
    }
    v57 = (unsigned int *)v65;
    goto LABEL_101;
  }
  if ( a2 == 2 )
  {
    v46 = v66;
    v47 = (unsigned int *)v65;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      LODWORD(v62) = *(_DWORD *)(a1 + 40);
      LODWORD(v61) = a7;
      *(_DWORD *)v60 = a5;
      WPP_SF_S_IPV4_d_IPV4_dd(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v66 + 16),
        *(_QWORD *)v60,
        v65,
        v61,
        v62);
    }
  }
  else
  {
    v46 = v66;
    v47 = (unsigned int *)v65;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      LODWORD(v62) = *(_DWORD *)(a1 + 40);
      LODWORD(v61) = a7;
      *(_DWORD *)v60 = a5;
      WPP_SF_S_IPV6_d_IPV6_dd(
        WPP_GLOBAL_Control->Logger,
        0x11u,
        (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        **(_QWORD **)(v66 + 16),
        *(_QWORD *)v60,
        v65,
        v61,
        v62);
    }
  }
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v67 == 1 || a2 == 23 && v67 == 58 )
    {
      v59 = v72;
      v23 = __ROR2__(*(unsigned __int8 *)(v72 + 5), 8);
    }
    else
    {
      v59 = v72;
    }
    if ( a2 == 2 && v67 == 1 || a2 == 23 && v67 == 58 )
    {
      v22 = __ROR2__(*(unsigned __int8 *)(v59 + 4), 8);
    }
    WfpAleAuditEvent(
      5156,
      8,
      v68,
      *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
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
      v89[0],
      v88[0],
      v70,
      v69,
      a11);
  }
LABEL_46:
  v48 = P;
  if ( *(_DWORD *)P == 1634496585 )
  {
    if ( *((_DWORD *)P + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddress((char *)P);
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
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(v50[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v50);
  }
  if ( v39 < 0 )
  {
    WfpReportStatus(v39, "WfpAleAuthorizeSend", 2918LL);
  }
  return (unsigned int)v39;
}
