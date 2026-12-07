/*
 * XREFs of InetInspectReceiveTcpDatagram
 * Callers:
 *     TcpInspectListenerReceive
 *     TcpSynTcbReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleInspectTcpDatagram
 *     AleReleaseEndpointLock
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpGetProfileIdFromInterface
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectStreamPacket
 *     WPP_SF_qIDDd
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  unsigned int v11; // esi
  __int64 *v12; // r13
  char v13; // bl
  int **v14; // rax
  int *v15; // r14
  int v16; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // esi
  int v26; // r13d
  bool v27; // cl
  __int64 v28; // rdx
  int v29; // r12d
  char v30; // r14
  __int64 v31; // rsi
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  void *v36; // rsi
  int v37; // r9d
  bool v38; // si
  char v39; // cl
  unsigned int v40; // eax
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  char v45; // r8
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // rdx
  int **v49; // rax
  int *v50; // rbx
  int v51; // ecx
  ULONG LowPart; // eax
  _DWORD *v53; // rcx
  _DWORD *v54; // rbx
  int v56; // eax
  int v57; // r8d
  int v58; // ecx
  __int64 v59; // r8
  char updated; // al
  char v61; // dl
  _QWORD *v62; // rax
  char v63; // cl
  __int64 v64; // rcx
  int v65; // ecx
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+30h] [rbp-D0h]
  int ProfileIdFromInterface; // [rsp+64h] [rbp-9Ch]
  char v71; // [rsp+6Ch] [rbp-94h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  int v74; // [rsp+90h] [rbp-70h] BYREF
  int v75; // [rsp+94h] [rbp-6Ch]
  void *v76; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE v78; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v81[2]; // [rsp+F0h] [rbp-10h] BYREF
  _KDPC_WATCHDOG_INFORMATION v82; // [rsp+100h] [rbp+0h] BYREF

  v11 = 1;
  v77 = a1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a7 + 17);
  v73 = a6;
  *(_OWORD *)v81 = 0LL;
  v14 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  v16 = **v14;
  if ( v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v15 + 8;
  }
  else if ( v16 )
  {
    v58 = v16 - 2;
    if ( v58 )
    {
      if ( v58 != 1 )
      {
        goto LABEL_4;
      }
      ++v15[26];
      v18 = v15 + 14;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v18 = v15 + 4;
    }
  }
  else
  {
    *v15 = 3;
    v18 = v15 + 14;
    *(_OWORD *)(v15 + 14) = 0LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v18 + 2) = DpcTimeCount;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    goto LABEL_84;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
      {
        goto LABEL_84;
      }
      goto LABEL_9;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_84;
    }
LABEL_83:
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    {
      goto LABEL_84;
    }
    goto LABEL_10;
  }
  if ( a3 != 2 )
  {
    goto LABEL_83;
  }
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
  {
    goto LABEL_84;
  }
LABEL_10:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( !a2 || a8 )
    {
      goto LABEL_60;
    }
    v19 = *(_DWORD *)(a2 + 48) & 0x100000;
    if ( a3 == 2 )
    {
      v20 = v19 ? 48LL : 44LL;
    }
    else
    {
      v20 = v19 ? 50LL : 46LL;
    }
    if ( (unsigned __int8)KfdIsLayerEmpty(v20) )
    {
      goto LABEL_60;
    }
    v22 = v73;
LABEL_18:
    if ( a10 && *a10 )
    {
      v11 = 1;
      goto LABEL_60;
    }
    if ( a7 == v22 && a2 && v12 && !*((_BYTE *)v12 + 1) && WfpAleCanPermitTcpDatagramGroup(a2, v21, v22) )
    {
      *a10 = 1;
      v11 = 1;
      goto LABEL_60;
    }
    v75 = 0;
    v71 = 0;
    if ( v12 )
    {
      v29 = *((_DWORD *)v12 + 1);
      v40 = *((_DWORD *)v12 + 2);
      v41 = *((_DWORD *)v12 + 3);
      v39 = *((_BYTE *)v12 + 2);
      if ( !v29 )
      {
        goto LABEL_58;
      }
      goto LABEL_108;
    }
    v23 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v23 + 48) + 20LL) == 131 )
    {
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v23, v21, *(_QWORD *)(a7 + 32), 0LL, *(_QWORD *)(a7 + 8));
    }
    else
    {
      ProfileIdFromInterface = *(_DWORD *)(v23 + 56);
    }
    v24 = *(unsigned __int16 *)(a2 + 416);
    v25 = 0;
    v74 = 0;
    KfdGetLayerCacheEpoch(v24, (__int64)&v74);
    v26 = v74;
    v27 = *(_DWORD *)(a2 + 408) != v74;
    v28 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    v72 = v28;
    if ( (*(_DWORD *)(a2 + 52) & 0x80000) != 0 )
    {
      v25 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFF7FFFF);
    }
    v29 = v25 | 1;
    LockHandle.LockQueue = 0LL;
    if ( !v27 )
    {
      v29 = v25;
    }
    v30 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    if ( (*(_BYTE *)(a2 + 328) & 1) != 0 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        v31 = 0LL;
        v73 = 0LL;
        if ( gAleDebugEnabled )
        {
          v31 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v73);
          if ( !v31 )
          {
            WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, (_BYTE *)v73);
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
        while ( *(_DWORD *)(a2 + 8) )
        {
          ;
        }
        v32 = gAleDebugEnabled == 1;
        *(_QWORD *)(a2 + 16) = KeGetCurrentThread();
        if ( v32 && !v31 )
        {
          *(_QWORD *)(a2 + 24) = v73;
        }
        v33 = a2 + 312;
        if ( a2 != -312 )
        {
          while ( 1 )
          {
            v34 = *(_QWORD *)(v33 - 8);
            if ( v34 == v72 )
            {
              break;
            }
            v33 = *(_QWORD *)v33;
            if ( !v33 )
            {
              goto LABEL_37;
            }
          }
          v35 = *(unsigned int *)(v33 + 12);
          if ( (_DWORD)v35 != ProfileIdFromInterface )
          {
            v30 = 1;
            *(_WORD *)(v33 + 8) = 0;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              LODWORD(v67) = ProfileIdFromInterface;
              LODWORD(v66) = v35;
              WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v35, a2, v34, v66, v67);
            }
          }
        }
LABEL_37:
        v32 = gAleDebugEnabled == 1;
        v36 = 0LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        v76 = 0LL;
        if ( v32 )
        {
          v36 = *(void **)(a2 + 24);
          v76 = v36;
          *(_QWORD *)(a2 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v36 )
        {
          WfpPoolFree(&v76);
        }
      }
      else
      {
        v59 = *(unsigned int *)(a2 + 332);
        v37 = ProfileIdFromInterface;
        if ( ProfileIdFromInterface == (_DWORD)v59
          || (v30 = 1, WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control)
          || WPP_GLOBAL_Control->Level < 5u
          || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
        {
LABEL_42:
          if ( (*(_DWORD *)(a2 + 52) & 0x8000) != 0 )
          {
            if ( v37 )
            {
              updated = AleEdgeIFsUpdateOriginalProfileId(a2, v37);
              v28 = v72;
              if ( updated )
              {
                _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFF7FFF);
              }
            }
          }
          if ( v30 )
          {
            v29 |= 8u;
          }
          if ( (*(_DWORD *)(a2 + 48) & 0x100000) == 0 && (*(_DWORD *)(a2 + 52) & 0x800) != 0 )
          {
            v29 |= 0x80u;
            _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFFFFF7FF);
          }
          if ( gCachePerInterfaceProfileCrossing && v30 )
          {
            goto LABEL_105;
          }
          v38 = 0;
          v32 = (*(_BYTE *)(a2 + 328) & 1) == 0;
          memset(&v78, 0, sizeof(v78));
          if ( v32 )
          {
            goto LABEL_104;
          }
          if ( *(_DWORD *)(a2 + 336) == v26 && *(_QWORD *)(a2 + 304) == v28 )
          {
            if ( *(_BYTE *)(a2 + 320) )
            {
              v39 = *(_BYTE *)(a2 + 320);
              v71 = v39;
              if ( *(_DWORD *)(a2 + 336) == v26 )
              {
                goto LABEL_54;
              }
            }
          }
          AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &v78, (__int64)"AleEdgeIFsLookupCachedAction");
          if ( *(_DWORD *)(a2 + 336) == v26 )
          {
            if ( *(_QWORD *)(a2 + 304) == v72 )
            {
              if ( !*(_BYTE *)(a2 + 320) )
              {
                goto LABEL_103;
              }
              v61 = *(_BYTE *)(a2 + 320);
              v38 = 1;
            }
            else
            {
              v62 = *(_QWORD **)(a2 + 312);
              if ( !v62 )
              {
                goto LABEL_103;
              }
              while ( *(v62 - 1) != v72 )
              {
                v62 = (_QWORD *)*v62;
                if ( !v62 )
                {
                  AleReleaseEndpointLock(a2, &v78);
                  goto LABEL_104;
                }
              }
              v63 = *(_BYTE *)(a2 + 320);
              v61 = v71;
              if ( v63 )
              {
                v61 = *(_BYTE *)(a2 + 320);
              }
              v38 = v63 != 0;
            }
            v71 = v61;
          }
LABEL_103:
          AleReleaseEndpointLock(a2, &v78);
          if ( v38 )
          {
LABEL_105:
            v39 = v71;
LABEL_54:
            if ( (*(_DWORD *)(a2 + 52) & 0x800000) != 0 )
            {
              v29 |= 0x4000u;
              _InterlockedAnd((volatile signed __int32 *)(a2 + 52), 0xFF7FFFFF);
            }
            v40 = ProfileIdFromInterface;
            if ( !v29 )
            {
              v29 = v75;
              v41 = v75;
LABEL_58:
              if ( v39 == 1 )
              {
                v11 = 1;
                goto LABEL_60;
              }
              v57 = 1;
LABEL_109:
              v11 = AleInspectTcpDatagram((_DWORD *)a2, a3, a4, a5, a7, 0LL, a9, v41, v29, v39, v40, v57);
              goto LABEL_60;
            }
            v41 = v26;
LABEL_108:
            v57 = 0;
            goto LABEL_109;
          }
LABEL_104:
          v29 |= 2u;
          goto LABEL_105;
        }
        LODWORD(v67) = ProfileIdFromInterface;
        LODWORD(v66) = *(_DWORD *)(a2 + 332);
        WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v59, a2, 0LL, v66, v67);
      }
      v28 = v72;
    }
    v37 = ProfileIdFromInterface;
    goto LABEL_42;
  }
LABEL_84:
  v22 = v73;
  v11 = WfpTlShimInspectRecvTcpDatagram((PKSPIN_LOCK)a2, a3, a4, a5, v73, a7, a8, a9, a10, (char *)v81);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v11 != 1 )
  {
    v13 |= 8u;
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
    goto LABEL_66;
  }
  v12 = v81;
  if ( !LOBYTE(v81[0]) )
  {
    goto LABEL_18;
  }
LABEL_60:
  if ( a3 == 2 )
  {
    v42 = 70LL;
  }
  else
  {
    v42 = 71LL;
  }
  if ( !(unsigned __int8)KfdIsLayerEmpty(v42) )
  {
    v11 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
  }
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v43 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 48LL);
    if ( *(_DWORD *)(v43 + 20) == 131 )
    {
      if ( a2 )
      {
        v56 = *(_DWORD *)(v43 + 24);
        if ( v56 == 14 || v56 == 1 )
        {
          _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x1000u);
        }
      }
    }
  }
LABEL_66:
  v44 = *(_QWORD *)(a7 + 8);
  v45 = v13;
  v46 = v13 | 1;
  if ( (*(_DWORD *)(v44 + 136) & 0x2000000) == 0 )
  {
    v46 = v45;
  }
  v47 = WfpNblInfoGet(v44);
  if ( v47 && (*(_DWORD *)(v47 + 4) & 1) != 0 )
  {
    v46 |= 4u;
  }
  *(_BYTE *)(a7 + 17) = v46;
  if ( v11 == 2 )
  {
    v64 = *(_QWORD *)(a7 + 8);
    LOBYTE(v48) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v64, v48);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v49 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v50 = *v49;
  v51 = **v49;
  if ( v51 == 1 )
  {
    memset(&v82, 0, sizeof(v82));
    KeQueryDpcWatchdogInformation(&v82);
    LowPart = v82.DpcTimeCount;
    v53 = v50 + 14;
    v54 = v50 + 12;
  }
  else
  {
    v65 = v51 - 2;
    if ( v65 )
    {
      if ( v65 != 1 )
      {
        goto LABEL_75;
      }
      --v50[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v50[26] )
      {
        *v50 = 0;
      }
      v53 = v50 + 20;
      v54 = v50 + 18;
    }
    else
    {
      v53 = v50 + 10;
      v54 = v50 + 8;
      LowPart = SharedUserData.InterruptTime.LowPart;
    }
  }
  *v53 += LowPart - *v54;
LABEL_75:
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)&WatchdogInformation.DpcWatchdogLimit = 0LL;
    *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v77;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&WatchdogInformation);
  }
  return v11;
}
