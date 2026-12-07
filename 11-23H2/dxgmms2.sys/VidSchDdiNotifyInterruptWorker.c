/*
 * XREFs of VidSchDdiNotifyInterruptWorker
 * Callers:
 *     ?VidSchiCallNotifyInterruptAtISR@@YAEPEAX@Z
 *     VidSchDdiNotifyInterrupt
 * Callees:
 *     ?MapVidPnTargetToVidPnSource@ADAPTER_DISPLAY@@QEAAII@Z
 *     ?VidSchiValidatePageFaultFlags@@YAXW4_DXGK_PAGE_FAULT_FLAGS@@@Z
 *     ?VidSchiVerifyDriverReportedFenceId@@YAHPEAU_VIDSCH_NODE@@KHPEAK@Z
 *     _guard_dispatch_icall_nop
 *     LogPageFaultInformation
 *     McTemplateK0qq_EtwWriteTransfer
 *     VidSchiProcessIsrCompletedPacket
 *     VidSchiProcessIsrFaultedPacket
 *     VidSchiProcessIsrGpuEngineTimeout
 *     VidSchiProcessIsrHwQueuePageFaulted
 *     VidSchiProcessIsrMonitoredFenceSignaled
 *     VidSchiProcessIsrPreemptedPacket
 *     VidSchiProcessIsrSchedulingLogFull
 *     VidSchiProcessIsrSuspendContextCompleted
 *     VidSchiProcessIsrVSync
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchDdiNotifyInterruptWorker(__int64 a1, __int64 a2, int a3)
{
  ULONG64 TickCountQuad; // rbx
  __int64 v4; // rsi
  unsigned int v6; // edx
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 *v23; // rbp
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 *v38; // r15
  __int64 v39; // r15
  unsigned __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // rcx
  PSLIST_ENTRY v47; // rax
  int v48; // eax
  __int64 *v49; // rdx
  __int64 v50; // rcx
  __int64 *v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // eax
  unsigned int v54; // ebp
  PSLIST_ENTRY v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // [rsp+20h] [rbp-58h]
  unsigned int v59; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 744);
  v59 = 0;
  v6 = *(_DWORD *)a2;
  v8 = a1;
  if ( v6 <= 0x12 )
  {
    v9 = 263304;
    if ( _bittest(&v9, v6) )
    {
      if ( (*(_DWORD *)(v4 + 36) & 0x10) != 0 )
      {
        v10 = 0LL;
        if ( *(_DWORD *)(v4 + 80) > 1u && (*(_DWORD *)(a2 + 72) & 1) != 0 )
        {
          if ( v6 == 7 )
          {
            v10 = *(unsigned int *)(a2 + 12);
          }
          else if ( v6 == 10 )
          {
            v10 = *(unsigned int *)(a2 + 12);
          }
          else
          {
            v10 = v6 == 18 ? *(unsigned int *)(a2 + 12) : *(unsigned int *)(a2 + 24);
          }
          if ( !(_DWORD)v10 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 6LL, v4, 0LL, 0LL);
            __debugbreak();
LABEL_48:
            v25 = *(unsigned int *)(v4 + 6056);
            *(_QWORD *)(v4 + 8 * v25 + 6064) = TickCountQuad;
            v26 = 10 * v25;
            *(_OWORD *)(v4 + 8 * v26 + 6096) = *(_OWORD *)a2;
            *(_OWORD *)(v4 + 8 * v26 + 6112) = *(_OWORD *)(a2 + 16);
            *(_OWORD *)(v4 + 8 * v26 + 6128) = *(_OWORD *)(a2 + 32);
            *(_OWORD *)(v4 + 8 * v26 + 6144) = *(_OWORD *)(a2 + 48);
            *(_OWORD *)(v4 + 8 * v26 + 6160) = *(_OWORD *)(a2 + 64);
            *(_DWORD *)(v4 + 6056) = ((unsigned __int8)*(_DWORD *)(v4 + 6056) + 1) & 3;
            return;
          }
        }
        TickCountQuad = SharedUserData.TickCountQuad;
        v11 = VidSchiProcessIsrVSync(
                (_SLIST_HEADER *)v4,
                (struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *)a2,
                v10,
                (LARGE_INTEGER)SharedUserData.TickCountQuad);
        if ( v11 == -1 || v11 >= *(_DWORD *)(v4 + 40) )
        {
          goto LABEL_48;
        }
        _mm_lfence();
        v12 = *(_QWORD *)(v4 + 8LL * v11 + 3200);
        v13 = *(unsigned int *)(v12 + 44332);
        *(_QWORD *)(v12 + 8 * v13 + 44336) = SharedUserData.TickCountQuad;
        v14 = 10 * v13;
        *(_OWORD *)(v12 + 8 * v14 + 44368) = *(_OWORD *)a2;
        *(_OWORD *)(v12 + 8 * v14 + 44384) = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(v12 + 8 * v14 + 44400) = *(_OWORD *)(a2 + 32);
        *(_OWORD *)(v12 + 8 * v14 + 44416) = *(_OWORD *)(a2 + 48);
        *(_OWORD *)(v12 + 8 * v14 + 44432) = *(_OWORD *)(a2 + 64);
        *(_DWORD *)(v12 + 44332) = ((unsigned __int8)*(_DWORD *)(v12 + 44332) + 1) & 3;
        return;
      }
    }
  }
  switch ( v6 )
  {
    case 1u:
      if ( (*(_DWORD *)(v4 + 36) & 1) == 0 )
      {
        return;
      }
      v15 = *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v4 + 88);
      if ( a3 )
      {
        if ( _bittest64(
               *(const signed __int64 **)(v4 + 592),
               *(_DWORD *)(a2 + 12) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 16) + v4 + 88)) )
        {
          return;
        }
      }
      v16 = *(__int64 **)(v4 + 632);
      if ( (unsigned int)v15 < *(_DWORD *)(v4 + 704) )
      {
        v16 += v15;
      }
      v17 = *v16;
      if ( *(_DWORD *)(*v16 + 16) == 1 )
      {
        return;
      }
      if ( a3 && *(_DWORD *)(v17 + 16) == 2 )
      {
        v27 = *(unsigned __int16 *)(v17 + 4);
        g_DxgMmsBugcheckExportIndex = 1;
        v21 = WdLogSingleEntry5(0LL, 281LL, 16LL, v4, v27, 0LL);
        __debugbreak();
      }
      else
      {
        v18 = *(unsigned int *)(a2 + 8);
        v19 = *(unsigned int *)(v17 + 64);
        v20 = *(_QWORD *)(v17 + 24);
        v59 = v18;
        if ( (_DWORD)v18 == (_DWORD)v19 || (_DWORD)v18 == *(_DWORD *)(v17 + 72) )
        {
          goto LABEL_24;
        }
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 152), 0, 0);
        if ( v21 >= (unsigned int)v19 )
        {
          if ( (unsigned int)v18 <= v21 && (unsigned int)v18 >= (unsigned int)v19 )
          {
LABEL_24:
            VidSchiProcessIsrCompletedPacket(v17, v18, a3, (_DWORD *)a2);
            return;
          }
          goto LABEL_52;
        }
      }
      if ( (unsigned int)v18 <= v21 || (unsigned int)v18 >= (unsigned int)v19 )
      {
        goto LABEL_24;
      }
LABEL_52:
      if ( *(_BYTE *)(v20 + 53) )
      {
        *(_DWORD *)(v17 + 2032) = 1;
        *(_BYTE *)(v17 + 2025) = 1;
        return;
      }
      v28 = *(_QWORD *)(v20 + 16);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 1LL, v18, v19, v28);
      __debugbreak();
      goto LABEL_55;
    case 0xBu:
LABEL_55:
      if ( (*(_DWORD *)(v4 + 36) & 1) != 0 )
      {
        v29 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v4 + 88);
        if ( !a3
          || !_bittest64(
                *(const signed __int64 **)(v4 + 592),
                *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v4 + 88)) )
        {
          v30 = *(__int64 **)(v4 + 632);
          if ( (unsigned int)v29 < *(_DWORD *)(v4 + 704) )
          {
            v30 += v29;
          }
          v31 = *v30;
          if ( *(_DWORD *)(*v30 + 16) != 1 )
          {
            if ( a3 && *(_DWORD *)(v31 + 16) == 2 )
            {
              v32 = *(unsigned __int16 *)(v31 + 4);
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 16LL, v4, v32, 0LL);
              __debugbreak();
            }
            VidSchiProcessIsrMonitoredFenceSignaled(v31);
          }
        }
      }
      return;
    case 2u:
      if ( (*(_DWORD *)(v4 + 36) & 1) == 0 )
      {
        return;
      }
      v22 = *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v4 + 88);
      if ( a3 )
      {
        if ( _bittest64(
               *(const signed __int64 **)(v4 + 592),
               *(_DWORD *)(a2 + 16) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 20) + v4 + 88)) )
        {
          return;
        }
      }
      v23 = *(__int64 **)(v4 + 632);
      if ( (unsigned int)v22 < *(_DWORD *)(v4 + 704) )
      {
        v23 += v22;
      }
      v8 = *v23;
      if ( *(_DWORD *)(v8 + 16) == 1 )
      {
        return;
      }
      if ( !a3 || *(_DWORD *)(v8 + 16) != 2 )
      {
        if ( (unsigned int)VidSchiVerifyDriverReportedFenceId((struct _VIDSCH_NODE *)v8, *(_DWORD *)(a2 + 8), 1, 0LL)
          && (unsigned int)VidSchiVerifyDriverReportedFenceId((struct _VIDSCH_NODE *)v8, *(_DWORD *)(a2 + 12), 0, &v59) )
        {
          do
          {
            v24 = VidSchiProcessIsrCompletedPacket(v8, v59, a3, (_DWORD *)a2);
            VidSchiProcessIsrPreemptedPacket(v8, *(_DWORD *)(a2 + 8), a3, a2);
          }
          while ( v24 );
        }
        return;
      }
      v33 = *(unsigned __int16 *)(v8 + 4);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 16LL, v4, v33, 0LL);
      __debugbreak();
      break;
  }
  if ( v6 == 4 )
  {
    v34 = *(unsigned int *)(a2 + 8);
    v35 = *(unsigned int *)(a2 + 20);
    v36 = *(unsigned int *)(a2 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 13LL, v36, v35, v34);
    __debugbreak();
  }
  switch ( v6 )
  {
    case 9u:
      if ( (*(_DWORD *)(v4 + 36) & 4) == 0 )
      {
        return;
      }
      VidSchiValidatePageFaultFlags(*(_DWORD *)(a2 + 32));
      v37 = *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v4 + 88);
      if ( a3
        && _bittest64(
             *(const signed __int64 **)(v4 + 592),
             *(_DWORD *)(a2 + 48) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 52) + v4 + 88)) )
      {
        LogPageFaultInformation(1, v8, a2);
        return;
      }
      v38 = *(__int64 **)(v4 + 632);
      if ( (unsigned int)v37 < *(_DWORD *)(v4 + 704) )
      {
        v38 += v37;
      }
      v39 = *v38;
      v40 = *(unsigned int *)(v39 + 12);
      if ( (v40 & 2) != 0 && (*(_BYTE *)(a2 + 32) & 2) == 0 )
      {
        v41 = *(unsigned int *)(a2 + 44);
        v42 = *(unsigned int *)(a2 + 40);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 13LL, (v40 >> 1) & 1, v42, v41);
        __debugbreak();
      }
      if ( *(_DWORD *)(v39 + 16) == 1 )
      {
        v43 = a2;
        v44 = 2;
        v45 = v8;
      }
      else
      {
        if ( a3 && *(_DWORD *)(v39 + 16) == 2 )
        {
          v46 = *(unsigned __int16 *)(v39 + 4);
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 16LL, v4, v46, 0LL);
          __debugbreak();
        }
        if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
        {
          v47 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v39 + 6272));
          if ( v47 )
          {
            v47[2].Next = (_SLIST_ENTRY *)v39;
            *((_QWORD *)&v47[2].Next + 1) = *(unsigned int *)(a2 + 8);
            *((_QWORD *)&v47[3].Next + 1) = *(_QWORD *)(a2 + 16);
            LODWORD(v47[5].Next) = *(_DWORD *)(a2 + 24);
            HIDWORD(v47[5].Next) = *(_DWORD *)(a2 + 28);
            *((_DWORD *)&v47[5].Next + 2) = *(_DWORD *)(a2 + 32);
            v47[3].Next = *(_SLIST_ENTRY **)(a2 + 40);
            *((_DWORD *)&v47[4].Next + 2) = *(_DWORD *)(a2 + 48);
            *((_DWORD *)&v47[4].Next + 3) = *(_DWORD *)(a2 + 52);
            *((_DWORD *)&v47[5].Next + 3) = *(_DWORD *)(a2 + 56);
            LODWORD(v47[6].Next) = *(_DWORD *)(a2 + 60);
            v47[4].Next = *(_SLIST_ENTRY **)(a2 + 64);
            LODWORD(v47->Next) = 12;
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v4 + 1776), v47 + 1);
          }
          else
          {
            WdLogSingleEntry1(1LL, *(unsigned __int16 *)(v39 + 4));
            ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The list of pending HW queue page faulted interrupts is full on node %d. There must be severe contention o"
               "n the scheduler spin lock. This interrupt will be ignored.",
              *(unsigned __int16 *)(v39 + 4),
              0LL,
              0LL,
              0LL,
              0LL);
          }
          return;
        }
        if ( !(unsigned int)VidSchiVerifyDriverReportedFenceId((struct _VIDSCH_NODE *)v39, *(_DWORD *)(a2 + 8), 0, &v59) )
        {
          return;
        }
        VidSchiProcessIsrCompletedPacket(v39, v59, a3, (_DWORD *)a2);
        VidSchiProcessIsrFaultedPacket(v39, v59, a3, a2);
        v48 = *(_DWORD *)(a2 + 32);
        v43 = a2;
        v45 = v8;
        if ( (v48 & 4) != 0 )
        {
          v44 = 3;
        }
        else if ( (v48 & 8) != 0 )
        {
          v44 = 4;
        }
        else
        {
          v44 = 5;
        }
      }
      LogPageFaultInformation(v44, v45, v43);
      return;
    case 0xFu:
      if ( (*(_DWORD *)(v4 + 36) & 1) != 0 )
      {
        v49 = *(__int64 **)(v4 + 632);
        v50 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v4 + 88);
        if ( (unsigned int)v50 < *(_DWORD *)(v4 + 704) )
        {
          v49 += v50;
        }
        VidSchiProcessIsrSchedulingLogFull(*v49);
      }
      break;
    case 0x10u:
      if ( (*(_DWORD *)(v4 + 36) & 1) != 0 )
      {
        v51 = *(__int64 **)(v4 + 632);
        v52 = *(_DWORD *)(a2 + 8) + (unsigned int)*(unsigned __int8 *)(*(unsigned int *)(a2 + 12) + v4 + 88);
        if ( (unsigned int)v52 < *(_DWORD *)(v4 + 704) )
        {
          v51 += v52;
        }
        VidSchiProcessIsrGpuEngineTimeout(*v51);
      }
      break;
    case 0x11u:
      if ( (*(_DWORD *)(v4 + 36) & 1) != 0 )
      {
        VidSchiProcessIsrSuspendContextCompleted((_SLIST_HEADER *)v4, a2);
      }
      break;
    case 0xCu:
      if ( (*(_DWORD *)(v4 + 36) & 1) != 0 )
      {
        VidSchiProcessIsrHwQueuePageFaulted(v4, a2);
      }
      break;
    case 0xEu:
      v53 = ADAPTER_DISPLAY::MapVidPnTargetToVidPnSource(
              *(ADAPTER_DISPLAY **)(*(_QWORD *)(v4 + 16) + 2920LL),
              *(_DWORD *)(a2 + 8));
      v54 = v53;
      if ( v53 == -1 )
      {
        WdLogSingleEntry0(1LL);
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Dropping invalid VidPnTargetId for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
          7978LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( (unsigned __int8)*(_DWORD *)(a2 + 12) < 8u )
      {
        v55 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v4 + 8LL * v53 + 3200) + 78816LL));
        if ( v55 )
        {
          HIDWORD(v55[2].Next) = *(_DWORD *)(a2 + 12);
          LODWORD(v55[2].Next) = v54;
          LODWORD(v55->Next) = 14;
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v4 + 1776), v55 + 1);
          if ( (byte_1C0076A41 & 2) != 0 )
          {
            LODWORD(v58) = HIDWORD(v55[2].Next);
            McTemplateK0qq_EtwWriteTransfer(v56, &EventPeriodicFrameNotificationInterrupt, v57, (int)v55[2].Next, v58);
          }
        }
        else
        {
          WdLogSingleEntry2(1LL, *(unsigned int *)(a2 + 8), *(unsigned int *)(a2 + 12));
          ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Out of Periodic Cookies, can't process DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED with VidPnTargetId:%"
             "d NotificationID:%d",
            *(unsigned int *)(a2 + 8),
            *(unsigned int *)(a2 + 12),
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry0(1LL);
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Dropping invalid NotificationID for interrupt type DXGK_INTERRUPT_PERIODIC_MONITORED_FENCE_SIGNALED",
          7985LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      break;
  }
}
