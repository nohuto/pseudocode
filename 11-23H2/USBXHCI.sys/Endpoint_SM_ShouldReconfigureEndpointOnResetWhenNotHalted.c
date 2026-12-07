/*
 * XREFs of Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted
 * Callers:
 *     ESM_CheckingIfEndpointShouldBeReconfiguredOnResetWhenNotHalted
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Endpoint_AreTransfersPending
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqqD
 */

__int64 __fastcall Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v9; // [rsp+28h] [rbp-60h]
  _OWORD v10[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 280);
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  LOWORD(v10[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    v1,
    v10);
  v6 = *((_QWORD *)&v10[0] + 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqqD(*(PVOID *)(a1 + 80), v3, v4, v5, MessageGuid, *(_BYTE *)(*(_QWORD *)(a1 + 16) + 135LL));
  }
  if ( (*(_DWORD *)(v6 + 32) & 1) != 0 || (*(_BYTE *)(a1 + 99) & 3u) < 2 )
  {
    goto LABEL_10;
  }
  if ( Endpoint_AreTransfersPending(a1) )
  {
    if ( *(_BYTE *)(a1 + 37) )
    {
      *(_DWORD *)(a1 + 288) = -1073741823;
      return 21LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 135LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(a1 + 80),
        4u,
        0xDu,
        0x76u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v9,
        *(_DWORD *)(a1 + 144),
        *(_QWORD *)(a1 + 88));
    }
LABEL_10:
    *(_DWORD *)(a1 + 288) = 0;
    return 21LL;
  }
  return 33LL;
}
