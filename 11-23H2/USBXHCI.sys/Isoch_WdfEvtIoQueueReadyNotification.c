/*
 * XREFs of Isoch_WdfEvtIoQueueReadyNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_GetWdmPhysicalDeviceObject
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEvent
 *     Isoch_MapStage
 *     Isoch_MapTransfers
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Isoch_WdfEvtIoQueueReadyNotification(__int64 a1, __int64 a2)
{
  char v3; // bp
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  KIRQL v11; // si
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rcx
  int i; // edi
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rdi
  ULONG_PTR WdmPhysicalDeviceObject; // rax
  __int64 v30; // rax
  KIRQL v31; // cl
  ULONG_PTR v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  int BugCheckParameter4; // [rsp+20h] [rbp-48h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-48h]
  int BugCheckParameter4b; // [rsp+20h] [rbp-48h]
  int BugCheckParameter4c; // [rsp+20h] [rbp-48h]
  char v40[8]; // [rsp+28h] [rbp-40h]
  char v41[8]; // [rsp+30h] [rbp-38h]
  char v42[8]; // [rsp+38h] [rbp-30h]

  v3 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v7 = *(_QWORD *)(a2 + 40);
    if ( KeGetCurrentIrql() == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v7 + 72), 2u, 4u, 0x13Cu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v8,
            v9,
            v10,
            BugCheckParameter4a,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
            135,
            "Not expected to be called at DISPATCH_LEVEL.");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
      Controller_ReportFatalErrorEx(v7, 0, 4134, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v3 = 1;
      v11 = KfRaiseIrql(2u);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( CurrentProcessorNumber < *(_DWORD *)(v7 + 872) )
      {
        v16 = 2LL * CurrentProcessorNumber;
        *(_BYTE *)(v16 + *(_QWORD *)(v7 + 864)) = 1;
        *(_BYTE *)(*(_QWORD *)(v7 + 864) + v16 + 1) = v11;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(v7 + 72),
            2u,
            4u,
            0x13Du,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v13,
              v14,
              v15,
              BugCheckParameter4b,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
              163,
              "Processor index out of range.");
          }
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
        Controller_ReportFatalErrorEx(v7, 0, 4135, 0LL, 0LL, 0LL, 0LL, 0LL);
        KeLowerIrql(v11);
        v3 = 0;
      }
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 56) + 1360LL) == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        BugCheckParameter4,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\isoch.c",
        137,
        "IO Received on an endpoint that has been offloaded");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    goto LABEL_59;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) != 2 )
  {
    _InterlockedExchange((volatile __int32 *)(a2 + 344), 1);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2 )
    {
      Isoch_MapTransfers(a2);
    }
    goto LABEL_59;
  }
  v17 = 0;
  while ( 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = *(_QWORD *)(a2 + 56);
      *(_DWORD *)v42 = v17;
      *(_DWORD *)v41 = *(_DWORD *)(v18 + 144);
      *(_DWORD *)v40 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v18 + 80),
        5u,
        0xEu,
        0x43u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        *(_QWORD *)v40,
        *(_QWORD *)v41,
        *(_QWORD *)v42);
    }
    for ( i = 0; ; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = *(_QWORD *)(a2 + 56);
        *(_DWORD *)v42 = i;
        *(_DWORD *)v41 = *(_DWORD *)(v20 + 144);
        *(_DWORD *)v40 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(v20 + 80),
          5u,
          0xEu,
          0x42u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(_QWORD *)v40,
          *(_QWORD *)v41,
          *(_QWORD *)v42);
      }
      *(_QWORD *)(a2 + 344) = 0LL;
      if ( !Isoch_RetrieveNextStage(a2) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 2, 3) == 3 )
        {
          goto LABEL_49;
        }
LABEL_45:
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 0, 1) == 1 )
        {
          v24 = *(_QWORD *)(a2 + 56);
          if ( !*(_BYTE *)(v24 + 37)
            || (v25 = *(_QWORD *)(v24 + 136),
                _InterlockedIncrement((volatile signed __int32 *)(v25 + 20)) == *(_DWORD *)(v25 + 8)) )
          {
            ESM_AddEvent((KSPIN_LOCK *)(v24 + 296), 20);
          }
        }
        goto LABEL_49;
      }
      v21 = Isoch_PrepareStage(a2);
      if ( v21 != 1 )
      {
        break;
      }
LABEL_39:
      ;
    }
    if ( v21 == 3 )
    {
      goto LABEL_49;
    }
    v22 = a2;
    if ( v21 == 2 )
    {
      goto LABEL_41;
    }
    if ( v21 == 4 )
    {
      TR_AttemptStateChange(a2, 3, 2);
      goto LABEL_49;
    }
    v23 = Isoch_MapStage(a2);
    if ( v23 == 2 )
    {
      goto LABEL_49;
    }
    if ( v23 != 4 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 3) != 3 )
      {
        goto LABEL_45;
      }
      goto LABEL_39;
    }
    v22 = a2;
LABEL_41:
    if ( (unsigned int)TR_AttemptStateChange(v22, 3, 4) == 3 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 320),
        -100000000LL);
    }
LABEL_49:
    v26 = *(_DWORD *)(a2 + 108);
    if ( v26 == 2 )
    {
      if ( *(_DWORD *)(a2 + 344) && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2 )
      {
        ++v17;
        continue;
      }
    }
    else if ( v26 == 4
           && *(_DWORD *)(a2 + 348)
           && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 320),
        0LL);
      ++v17;
      continue;
    }
    break;
  }
LABEL_59:
  if ( v3 && KeGetCurrentIrql() == 2 )
  {
    v27 = *(_QWORD *)(a2 + 40);
    v28 = KeGetCurrentProcessorNumberEx(0LL);
    if ( KeGetCurrentIrql() == 2 )
    {
      if ( (unsigned int)v28 >= *(_DWORD *)(v27 + 872) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v40 = v28;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v27 + 72),
            2u,
            4u,
            0x13Eu,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            *(_QWORD *)v40);
        }
        WdmPhysicalDeviceObject = Controller_GetWdmPhysicalDeviceObject((_QWORD *)v27);
        KeBugCheckEx(0x144u, 4uLL, WdmPhysicalDeviceObject, 2uLL, 1uLL);
      }
      v30 = *(_QWORD *)(v27 + 864);
      v31 = *(_BYTE *)(v30 + 2 * v28 + 1);
      if ( !*(_BYTE *)(v30 + 2 * v28) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v40 = v28;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v27 + 72),
            2u,
            4u,
            0x13Fu,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            *(_QWORD *)v40);
        }
        v32 = Controller_GetWdmPhysicalDeviceObject((_QWORD *)v27);
        KeBugCheckEx(0x144u, 4uLL, v32, 2uLL, 2uLL);
      }
      *(_BYTE *)(v30 + 2 * v28) = 0;
      *(_BYTE *)(2 * v28 + *(_QWORD *)(v27 + 864) + 1) = -1;
      KeLowerIrql(v31);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        KeGetCurrentIrql();
        WPP_RECORDER_SF_d(
          *(PVOID *)(v27 + 72),
          2u,
          4u,
          0x140u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v33,
            v34,
            v35,
            BugCheckParameter4c,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
            253,
            "Expected to be called at DISPATCH_LEVEL.");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
      Controller_ReportFatalError(v27, 0, 4136, 0LL, 0LL, 0LL, 0LL);
    }
  }
}
