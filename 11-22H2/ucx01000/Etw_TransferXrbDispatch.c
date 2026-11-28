/*
 * XREFs of Etw_TransferXrbDispatch @ 0x1C00082F0
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     Xrb_ProcessURB @ 0x1C0008500 (Xrb_ProcessURB.c)
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0006000 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C0006C80 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Etw_TransferXrbDispatch(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // r9
  int v7; // ecx
  void *v8; // rdx
  __int128 *v9; // r8
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int128 *v14; // r8
  void *v15; // rdx
  __int64 v16; // rax
  unsigned __int16 v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  __int64 v20; // [rsp+58h] [rbp-50h]
  __int64 v21; // [rsp+60h] [rbp-48h]
  __int128 v22; // [rsp+70h] [rbp-38h] BYREF

  v22 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
    return;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    v4 = ((__int64 (__fastcall *)(__int64, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a1, &v22);
  else
    v4 = -1073741275;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 v5,
                                 off_1C002A8C0)
                             + 24)
                 + 40LL);
  v7 = *(unsigned __int16 *)(a2 + 2);
  if ( v7 == 55 || (v10 = v7 - 9) == 0 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
      return;
    v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
    goto LABEL_7;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 46;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 && ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v21 = a2 + 140;
          v14 = &v22;
          v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
          v19 = a2;
          v17 = *(_WORD *)(a2 + 132);
          v16 = *(_QWORD *)(a2 + 24);
          if ( v4 < 0 )
            v14 = 0LL;
LABEL_19:
          McTemplateK0ppppphnNR5_EtwWriteTransfer(
            0LL,
            (__int64)v15,
            (__int64)v14,
            v6,
            v5,
            v16,
            a1,
            a2,
            v17,
            v18,
            v19,
            v20,
            v21);
          return;
        }
        return;
      }
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) == 0 )
        return;
      v8 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
LABEL_7:
      v9 = &v22;
      if ( v4 < 0 )
        v9 = 0LL;
      McTemplateK0pppppn_EtwWriteTransfer(0LL, (__int64)v8, (__int64)v9, v6, v5, *(_QWORD *)(a2 + 24), a1, a2, 128, a2);
      return;
    }
  }
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v21 = a2 + 140;
    v14 = &v22;
    v15 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
    v19 = a2;
    v17 = *(_WORD *)(a2 + 132);
    v16 = *(_QWORD *)(a2 + 24);
    if ( v4 < 0 )
      v14 = 0LL;
    goto LABEL_19;
  }
}
