/*
 * XREFs of Control_Transfer_Complete
 * Callers:
 *     Control_Transfer_CompleteCancelable
 *     Control_WdfDpcForCanceledOnQueueTransferCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Control_TransferData_Free
 *     TR_GetUsbdStatusFromTrbCompletionCode
 *     WPP_RECORDER_SF_DDqdDD
 */

KIRQL __fastcall Control_Transfer_Complete(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // edx
  __int64 v7; // r10
  int UsbdStatusFromTrbCompletionCode; // eax
  int v9; // eax
  __int64 v10; // rbp
  int v11; // r14d
  KIRQL v12; // bl
  KIRQL result; // al
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-58h]

  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  v6 = *(_DWORD *)(a2 + 124);
  v7 = *(_QWORD *)(a2 + 48);
  if ( v6 )
  {
    UsbdStatusFromTrbCompletionCode = TR_GetUsbdStatusFromTrbCompletionCode(a1, v6, 0xFFFFFFFF);
    v5 = (unsigned int)UsbdStatusFromTrbCompletionCode;
    *(_DWORD *)(v7 + 4) = UsbdStatusFromTrbCompletionCode;
    if ( UsbdStatusFromTrbCompletionCode <= -1073737728 )
    {
      switch ( UsbdStatusFromTrbCompletionCode )
      {
        case -1073737728:
          v9 = -1073741670;
          goto LABEL_7;
        case -2147483136:
        case -2147482880:
        case -2147482112:
        case -1073739264:
          v9 = -1073741811;
          goto LABEL_7;
        case -1073738240:
          v9 = -1073741637;
          goto LABEL_7;
      }
    }
    else
    {
      if ( UsbdStatusFromTrbCompletionCode == -1073713152 )
      {
        v9 = -1073741810;
        goto LABEL_7;
      }
      if ( UsbdStatusFromTrbCompletionCode == -1073676288 )
      {
        v9 = -1073741536;
        goto LABEL_7;
      }
      if ( (unsigned int)UsbdStatusFromTrbCompletionCode <= 1 )
      {
        v9 = 0;
LABEL_7:
        *(_DWORD *)(a2 + 120) = v9;
        goto LABEL_8;
      }
    }
    v9 = -1073741823;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a2 + 112) == 3 || *(_DWORD *)(a2 + 116) == 3 )
  {
    *(_DWORD *)(a2 + 120) = -1073741536;
  }
  v14 = *(_DWORD *)(a2 + 120);
  switch ( v14 )
  {
    case -1073741810:
      v15 = -1073713152;
      break;
    case -1073741670:
      v15 = -1073737728;
      break;
    case -1073741637:
      v15 = -1073738240;
      break;
    case -1073741536:
      v15 = -1073676288;
      break;
    default:
      v15 = v14 != 0 ? 0x80000300 : 0;
      break;
  }
  *(_DWORD *)(v7 + 4) = v15;
LABEL_8:
  v10 = *(unsigned int *)(a2 + 108);
  v11 = *(_DWORD *)(a2 + 120);
  *(_DWORD *)(v7 + 36) = v10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqdDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      v4,
      v5,
      v16,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
  }
  Control_TransferData_Free(a1, a2);
  v12 = KfRaiseIrql(2u);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2104))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 24),
    (unsigned int)v11);
  KeLowerIrql(v12);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  ++*(_DWORD *)(a1 + 240);
  *(_QWORD *)(a1 + 248) += v10;
  *(_BYTE *)(a1 + 104) = result;
  if ( v11 < 0 )
  {
    ++*(_DWORD *)(a1 + 244);
  }
  return result;
}
