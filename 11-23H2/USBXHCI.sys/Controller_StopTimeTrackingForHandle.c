/*
 * XREFs of Controller_StopTimeTrackingForHandle
 * Callers:
 *     Controller_EvtDeviceFileClose
 *     Controller_UcxEvtStopTrackingForTimeSync
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsHandlePresentInCollectionLocked
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     McTemplateK0pptqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qq
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_StopTimeTrackingForHandle(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v4; // r12d
  _BYTE *v5; // r15
  char v6; // si
  __int64 v7; // rbp
  __int64 v9; // rcx
  unsigned int *v10; // rbx
  int Ulong; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  char v17[8]; // [rsp+28h] [rbp-40h]
  char v18[8]; // [rsp+30h] [rbp-38h]

  v4 = a3;
  v5 = (_BYTE *)(a1 + 664);
  v6 = 0;
  v7 = 0LL;
  DynamicLock_Acquire(*(_QWORD *)(a1 + 672));
  if ( Controller_IsHandlePresentInCollectionLocked(*(_QWORD *)(a1 + 688), a2) )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           a2,
           off_1C00653B0);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 128))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 688),
      a2);
    *(_BYTE *)(v7 + 48) = 0;
    if ( !(*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 112))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 688)) )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(__int64, __int64), _BYTE *))(WdfFunctions_01023 + 1144))(
        WdfDriverGlobals,
        **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
        Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
        v5);
      v9 = *(_QWORD *)(a1 + 88);
      v10 = *(unsigned int **)(v9 + 32);
      Ulong = XilRegister_ReadUlong(v9, v10);
      XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v10, Ulong & 0xFFFFFBFF);
      *v5 = 0;
    }
    v12 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0x12Du,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        a2,
        *(_QWORD *)(a1 + 688));
    }
    v12 = -1073741811;
  }
  DynamicLock_Release(*(_QWORD *)(a1 + 672));
  if ( v7 )
  {
    v6 = *(_BYTE *)(v7 + 60);
    v14 = *(unsigned int *)(v7 + 52);
    v15 = *(_DWORD *)(v7 + 56);
  }
  else
  {
    v14 = 0LL;
    v15 = 0;
  }
  ++*(_DWORD *)(a1 + 820);
  *(_DWORD *)(a1 + 824) += v14;
  *(_DWORD *)(a1 + 828) += v15;
  if ( (unk_1C0066971 & 0x10) != 0 )
  {
    *(_DWORD *)v18 = v6;
    *(_DWORD *)v17 = v4;
    McTemplateK0pptqqqq_EtwWriteTransfer(
      (unsigned int)v6,
      v13,
      v14,
      *(_QWORD *)(a1 + 8),
      a2,
      *(_QWORD *)v17,
      *(_QWORD *)v18,
      v12,
      v14,
      v15);
  }
  return v12;
}
