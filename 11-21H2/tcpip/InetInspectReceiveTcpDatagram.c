/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C0024820
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00CF408 (WfpAleCanPermitTcpDatagramGroup.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C014B1FC (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0161FA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WPP_SF_qIDDd @ 0x1C0162044 (WPP_SF_qIDDd.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  unsigned int v11; // esi
  __int64 *v12; // r13
  char v13; // bl
  int *v14; // r14
  int v15; // eax
  __int64 DpcTimeCount; // rcx
  int *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // esi
  int v25; // r13d
  bool v26; // cl
  __int64 v27; // rdx
  int v28; // r12d
  char v29; // r14
  __int64 v30; // rsi
  bool v31; // zf
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rsi
  unsigned int v36; // r9d
  bool v37; // si
  char v38; // cl
  int v39; // eax
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  char v44; // r8
  char v45; // bl
  _DWORD *v46; // rax
  __int64 v47; // rdx
  int *v48; // rbx
  int v49; // eax
  ULONG v50; // eax
  _DWORD *v51; // rcx
  _DWORD *v52; // rbx
  int v54; // r8d
  __int64 v55; // r8
  char updated; // al
  char v57; // dl
  _QWORD *v58; // rax
  char v59; // cl
  __int64 v60; // rcx
  int ProfileIdFromInterface; // [rsp+64h] [rbp-9Ch]
  char v64; // [rsp+6Ch] [rbp-94h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  int v67; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+84h] [rbp-7Ch]
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v74[2]; // [rsp+E8h] [rbp-18h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v75; // [rsp+F8h] [rbp-8h] BYREF

  v11 = 1;
  v70 = a1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a7 + 17);
  v66 = a6;
  *(_OWORD *)v74 = 0LL;
  v14 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
  }
  else if ( v15 )
  {
    if ( v15 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v17 = v14 + 4;
    }
    else
    {
      if ( v15 != 3 )
        goto LABEL_4;
      ++v14[26];
      v17 = v14 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v14 = 3;
    v17 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v17 + 2) = DpcTimeCount;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    goto LABEL_83;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_83;
      goto LABEL_9;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_83;
LABEL_90:
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_83;
    goto LABEL_10;
  }
  if ( a3 != 2 )
    goto LABEL_90;
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_83;
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( !a2 || a8 )
      goto LABEL_60;
    v18 = *(_DWORD *)(a2 + 48);
    if ( a3 == 2 )
      v19 = (v18 & 0x100000) != 0 ? 48LL : 44LL;
    else
      v19 = (v18 & 0x100000) != 0 ? 50LL : 46LL;
    if ( (unsigned __int8)KfdIsLayerEmpty(v19) )
      goto LABEL_60;
    v21 = v66;
LABEL_18:
    if ( a10 && *a10 )
    {
      v11 = 1;
      goto LABEL_60;
    }
    if ( a7 == v21
      && a2
      && v12
      && !*((_BYTE *)v12 + 1)
      && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v20, v21) )
    {
      *a10 = 1;
      v11 = 1;
      goto LABEL_60;
    }
    v68 = 0;
    v64 = 0;
    if ( v12 )
    {
      v28 = *((_DWORD *)v12 + 1);
      v39 = *((_DWORD *)v12 + 2);
      v40 = *((_DWORD *)v12 + 3);
      v38 = *((_BYTE *)v12 + 2);
      if ( !v28 )
        goto LABEL_58;
      goto LABEL_103;
    }
    v22 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 48) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v20, *(_QWORD *)(a7 + 32), 0LL, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v22 + 56);
    v23 = *(unsigned __int16 *)(a2 + 416);
    v24 = 0;
    v67 = 0;
    KfdGetLayerCacheEpoch(v23, &v67);
    v25 = v67;
    v26 = *(_DWORD *)(a2 + 408) != v67;
    v27 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    v65 = v27;
    if ( (*(_DWORD *)(a2 + 52) & 0x80000) != 0 )
    {
      v24 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFF7FFFF);
    }
    v28 = v24 | 1;
    LockHandle.LockQueue = 0LL;
    if ( !v26 )
      v28 = v24;
    v29 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    if ( (*(_BYTE *)(a2 + 328) & 1) != 0 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        v30 = 0LL;
        v66 = 0LL;
        if ( gAleDebugEnabled )
        {
          v30 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v66);
          if ( !v30 )
            WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v66);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
        while ( *(_DWORD *)(a2 + 8) )
          ;
        v31 = gAleDebugEnabled == 1;
        *(_QWORD *)(a2 + 16) = KeGetCurrentThread();
        if ( v31 && !v30 )
          *(_QWORD *)(a2 + 24) = v66;
        v32 = (__int64 *)(a2 + 312);
        if ( a2 != -312 )
        {
          while ( 1 )
          {
            v33 = *(v32 - 1);
            if ( v33 == v65 )
              break;
            v32 = (__int64 *)*v32;
            if ( !v32 )
              goto LABEL_37;
          }
          v34 = *((unsigned int *)v32 + 3);
          if ( (_DWORD)v34 != ProfileIdFromInterface )
          {
            v29 = 1;
            *((_WORD *)v32 + 4) = 0;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v34, a2, v33, v34, ProfileIdFromInterface);
            }
          }
        }
LABEL_37:
        v31 = gAleDebugEnabled == 1;
        v35 = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        v69 = 0LL;
        if ( v31 )
        {
          v35 = *(_QWORD *)(a2 + 24);
          v69 = v35;
          *(_QWORD *)(a2 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v35 )
          WfpPoolFree(&v69);
      }
      else
      {
        v55 = *(unsigned int *)(a2 + 332);
        v36 = ProfileIdFromInterface;
        if ( ProfileIdFromInterface == (_DWORD)v55
          || (v29 = 1, WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control)
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        {
LABEL_42:
          if ( (*(_DWORD *)(a2 + 52) & 0x8000) != 0 )
          {
            if ( v36 )
            {
              updated = AleEdgeIFsUpdateOriginalProfileId(a2, v36);
              v27 = v65;
              if ( updated )
                _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFF7FFF);
            }
          }
          if ( v29 )
            v28 |= 8u;
          if ( (*(_DWORD *)(a2 + 48) & 0x100000) == 0 && (*(_DWORD *)(a2 + 52) & 0x800) != 0 )
          {
            v28 |= 0x80u;
            _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFFF7FF);
          }
          if ( gCachePerInterfaceProfileCrossing && v29 )
            goto LABEL_100;
          v37 = 0;
          v31 = (*(_BYTE *)(a2 + 328) & 1) == 0;
          memset(&v71, 0, sizeof(v71));
          if ( v31 )
            goto LABEL_99;
          if ( *(_DWORD *)(a2 + 336) == v25 && *(_QWORD *)(a2 + 304) == v27 )
          {
            if ( *(_BYTE *)(a2 + 320) )
            {
              v38 = *(_BYTE *)(a2 + 320);
              v64 = v38;
              if ( *(_DWORD *)(a2 + 336) == v25 )
                goto LABEL_54;
            }
          }
          AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &v71);
          if ( *(_DWORD *)(a2 + 336) == v25 )
          {
            if ( *(_QWORD *)(a2 + 304) == v65 )
            {
              if ( !*(_BYTE *)(a2 + 320) )
                goto LABEL_98;
              v57 = *(_BYTE *)(a2 + 320);
              v37 = 1;
            }
            else
            {
              v58 = *(_QWORD **)(a2 + 312);
              if ( !v58 )
                goto LABEL_98;
              while ( *(v58 - 1) != v65 )
              {
                v58 = (_QWORD *)*v58;
                if ( !v58 )
                {
                  AleReleaseEndpointLock(a2, &v71);
                  goto LABEL_99;
                }
              }
              v59 = *(_BYTE *)(a2 + 320);
              v57 = v64;
              if ( v59 )
                v57 = *(_BYTE *)(a2 + 320);
              v37 = v59 != 0;
            }
            v64 = v57;
          }
LABEL_98:
          AleReleaseEndpointLock(a2, &v71);
          if ( v37 )
          {
LABEL_100:
            v38 = v64;
LABEL_54:
            if ( (*(_DWORD *)(a2 + 52) & 0x800000) != 0 )
            {
              v28 |= 0x4000u;
              _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFF7FFFFF);
            }
            v39 = ProfileIdFromInterface;
            if ( !v28 )
            {
              v28 = v68;
              v40 = v68;
LABEL_58:
              if ( v38 == 1 )
              {
                v11 = 1;
                goto LABEL_60;
              }
              v54 = 1;
LABEL_104:
              v11 = AleInspectTcpDatagram((PKSPIN_LOCK)a2, a7, 0LL, a9, v40, v28, v38, v39, v54);
              goto LABEL_60;
            }
            v40 = v25;
LABEL_103:
            v54 = 0;
            goto LABEL_104;
          }
LABEL_99:
          v28 |= 2u;
          goto LABEL_100;
        }
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v55, a2, 0LL, v55, ProfileIdFromInterface);
      }
      v27 = v65;
    }
    v36 = ProfileIdFromInterface;
    goto LABEL_42;
  }
LABEL_83:
  v21 = v66;
  v11 = WfpTlShimInspectRecvTcpDatagram((PKSPIN_LOCK)a2, v66, a7, a8, a9, (__int64)a10, (__int64)v74);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v11 != 1 )
  {
    v13 |= 8u;
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
    goto LABEL_66;
  }
  v12 = v74;
  if ( !LOBYTE(v74[0]) )
    goto LABEL_18;
LABEL_60:
  if ( a3 == 2 )
    v41 = 70LL;
  else
    v41 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v41) )
    v11 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v42 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v42 + 48) + 20LL) == 131 )
    {
      if ( a2 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v42, a2);
    }
  }
LABEL_66:
  v43 = *(_QWORD *)(a7 + 8);
  v44 = v13;
  v45 = v13 | 1;
  if ( (*(_DWORD *)(v43 + 136) & 0x2000000) == 0 )
    v45 = v44;
  v46 = (_DWORD *)WfpNblInfoGet(v43);
  if ( v46 && (*v46 & 1) != 0 )
    v45 |= 4u;
  *(_BYTE *)(a7 + 17) = v45;
  if ( v11 == 2 )
  {
    v60 = *(_QWORD *)(a7 + 8);
    LOBYTE(v47) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v60, v47);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v48 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v49 = *v48;
  if ( *v48 == 1 )
  {
    memset(&v75, 0, sizeof(v75));
    KeQueryDpcWatchdogInformation(&v75);
    v50 = v75.DpcTimeCount;
    v51 = v48 + 14;
    v52 = v48 + 12;
  }
  else if ( v49 == 2 )
  {
    v51 = v48 + 10;
    v52 = v48 + 8;
    v50 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v49 != 3 )
      goto LABEL_75;
    --v48[26];
    v50 = MEMORY[0xFFFFF78000000008];
    if ( !v48[26] )
      *v48 = 0;
    v51 = v48 + 20;
    v52 = v48 + 18;
  }
  *v51 += v50 - *v52;
LABEL_75:
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v70;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&WatchdogInformation,
      v70,
      a2,
      4,
      v11,
      0);
  }
  return v11;
}
