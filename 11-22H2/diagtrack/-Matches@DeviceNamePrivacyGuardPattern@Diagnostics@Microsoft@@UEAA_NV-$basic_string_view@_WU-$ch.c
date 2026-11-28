/*
 * XREFs of ?Matches@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B6E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::Matches(__int64 a1, __int128 *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 **)(a1 + 40);
  result = 0LL;
  if ( v2 )
  {
    v4 = *v2;
    v5 = *a2;
    return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 16))(v2, &v5);
  }
  return result;
}
