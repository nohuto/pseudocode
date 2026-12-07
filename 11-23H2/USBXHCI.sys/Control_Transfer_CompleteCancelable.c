/*
 * XREFs of Control_Transfer_CompleteCancelable
 * Callers:
 *     Control_MapTransfer
 *     Control_ProcessTransferCompletion
 *     Control_ProcessTransferEventWithED1
 *     Control_WdfEvtIoDefault
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Control_Transfer_Complete
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall Control_Transfer_CompleteCancelable(_QWORD *a1)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7[4]; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+30h] [rbp-18h]
  char v11[4]; // [rsp+38h] [rbp-10h]

  v1 = a1[43];
  if ( *(_DWORD *)(v1 + 112) == 1 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2048))(
           WdfDriverGlobals,
           *(_QWORD *)(v1 + 24));
    if ( v3 < 0 )
    {
      *(_DWORD *)(v1 + 112) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = a1[7];
        *(_DWORD *)v11 = v3;
        *(_DWORD *)v9 = *(_DWORD *)(v5 + 144);
        *(_DWORD *)v7 = *(unsigned __int8 *)(a1[6] + 135LL);
        WPP_RECORDER_SF_DDd(
          *(PVOID *)(v5 + 80),
          4u,
          0xEu,
          0x2Bu,
          (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
          *(_DWORD *)v7,
          *(_DWORD *)v9,
          *(_DWORD *)v11);
      }
      return (unsigned int)v3;
    }
    *(_DWORD *)(v1 + 112) = 0;
  }
  if ( *(_DWORD *)(v1 + 116) != 1 )
  {
LABEL_7:
    a1[43] = 0LL;
    Control_Transfer_Complete((__int64)a1, v1);
    return 0;
  }
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
         WdfDriverGlobals,
         a1[42],
         0LL) )
  {
    *(_DWORD *)(v1 + 116) = 0;
    goto LABEL_7;
  }
  v3 = -1073741536;
  *(_DWORD *)(v1 + 116) = 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = a1[7];
    *(_DWORD *)v10 = *(_DWORD *)(v6 + 144);
    *(_DWORD *)v8 = *(unsigned __int8 *)(a1[6] + 135LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v6 + 80),
      4u,
      0xEu,
      0x2Cu,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_DWORD *)v8,
      *(_DWORD *)v10);
  }
  return (unsigned int)v3;
}
