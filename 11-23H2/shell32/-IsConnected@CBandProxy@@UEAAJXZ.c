/*
 * XREFs of ?IsConnected@CBandProxy@@UEAAJXZ @ 0x1801BE540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804091B8 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBandProxy::IsConnected(CBandProxy *this)
{
  int Browser; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  Browser = CBandProxy::_GetBrowser(this, &GUID_00000000_0000_0000_c000_000000000046, &v3);
  if ( Browser >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)Browser;
}
