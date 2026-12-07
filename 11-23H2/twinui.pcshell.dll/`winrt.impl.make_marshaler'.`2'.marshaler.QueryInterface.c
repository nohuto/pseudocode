/*
 * XREFs of ?QueryInterface@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAHAEBUguid@4@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::QueryInterface(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11

  if ( !winrt::operator==(a2, &winrt::impl::guid_v<winrt::impl::IMarshal>, a3, a1) )
  {
    return (***(__int64 (__fastcall ****)(_QWORD, __int64))(v4 + 8))(*(_QWORD *)(v4 + 8), v5);
  }
  *v3 = v4;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 1u);
  return 0LL;
}
