/*
 * XREFs of Endpoint_UcxEvtDefaultEndpointUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     CommonBuffer_ReleaseBuffer
 *     Endpoint_GetDequeuePointer
 *     Endpoint_InitializeTransferRing
 *     memset
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AcquireBuffer
 */

char __fastcall Endpoint_UcxEvtDefaultEndpointUpdate(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned int *v8; // rax
  int v9; // ebx
  __int64 v10; // rbp
  __int64 v11; // r9
  __int64 v12; // r9
  __int16 v13; // ax
  char v14; // al
  unsigned __int64 DequeuePointer; // rax
  __int64 v16; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // [rsp+28h] [rbp-80h]
  __int64 v21; // [rsp+30h] [rbp-78h]
  _OWORD v22[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v23; // [rsp+70h] [rbp-38h]

  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  LOWORD(v22[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v22);
  v3 = *((_QWORD *)&v22[0] + 1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v22[0] + 1) + 24LL),
         off_1C00651A8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)v4 + 72LL),
      4u,
      0xDu,
      0x1Fu,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 135LL),
      *(_DWORD *)(v4 + 144),
      *(_DWORD *)(v3 + 32));
  }
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 88LL);
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 144LL);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0065090);
  memset((void *)(v7 + 8), 0, 0x70uLL);
  *(_QWORD *)v7 = v4;
  *(_DWORD *)(v7 + 16) = *(_DWORD *)(v3 + 32);
  v8 = XilEndpoint_AcquireBuffer((_BYTE *)v4, (*(_DWORD *)(v5 + 104) & 4) != 0 ? 2112 : 1056, (void **)v4, 0x31747045u);
  v9 = 0;
  *(_QWORD *)(v7 + 8) = v8;
  if ( v8 )
  {
    v10 = *((_QWORD *)v8 + 2);
    v11 = -(__int64)((*(_DWORD *)(v5 + 104) & 4) != 0);
    *(_DWORD *)(v10 + 4) |= 2u;
    v12 = v10 + (v11 & 0x40) + 64;
    *(_DWORD *)(v12 + 4) ^= (*(_DWORD *)(v12 + 4) ^ (8 * *(_DWORD *)(v4 + 120))) & 0x38;
    v13 = *(_WORD *)(v7 + 16);
    *(_BYTE *)(v12 + 2) = 0;
    *(_DWORD *)v12 &= 0xFFFF80FF;
    *(_WORD *)(v12 + 6) = v13;
    *(_BYTE *)(v12 + 5) = 0;
    v14 = *(_BYTE *)(v4 + 99) & 3;
    if ( v14 != 1 )
    {
      if ( (*(_QWORD *)(*(_QWORD *)v4 + 336LL) & 0x10000000000000LL) == 0
        || v14 != 3
        || *(char *)(v4 + 98) >= 0
        || (v19 = *(_QWORD *)(v4 + 16), *(_WORD *)(v19 + 124) != 1529)
        || *(_WORD *)(v19 + 126) != 4353
        || *(_DWORD *)(v19 + 36) <= 1u )
      {
        v9 = 6;
      }
    }
    *(_DWORD *)(v12 + 4) = v9 & 0xFFFFFFFE | *(_DWORD *)(v12 + 4) & 0xFFFFFFF8;
    DequeuePointer = Endpoint_GetDequeuePointer(v4, 0);
    *(_QWORD *)(v16 + 8) = DequeuePointer;
    *(_DWORD *)(v4 + 152) = *(unsigned __int16 *)(v16 + 6);
    Endpoint_InitializeTransferRing((__int64 *)v4, 0);
    memset((void *)(v7 + 24), 0, 0x60uLL);
    *(_QWORD *)(v7 + 72) = v7;
    *(_QWORD *)(v7 + 64) = Endpoint_EvaluateContextCompletion;
    *(_DWORD *)(v7 + 60) = *(_DWORD *)(v7 + 60) & 0xFFFF03FF | 0x3400;
    *(_BYTE *)(v7 + 63) = *(_BYTE *)(*(_QWORD *)(v4 + 16) + 135LL);
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 24LL);
    *(_QWORD *)(v7 + 96) = v10;
    *(_DWORD *)(v7 + 104) = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 44LL);
    *(_DWORD *)(v7 + 108) = 2;
    *(_QWORD *)(v7 + 112) = v4;
    return Command_SendCommand(v6, v7 + 24);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *(_DWORD *)(v4 + 144);
      LODWORD(v20) = *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 135LL);
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)v4 + 72LL),
        2u,
        0xDu,
        0x20u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v20,
        v21);
    }
    v18 = *(_QWORD *)(v7 + 8);
    if ( v18 )
    {
      CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)v4 + 120LL), v18);
      *(_QWORD *)(v7 + 8) = 0LL;
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225626LL);
  }
}
