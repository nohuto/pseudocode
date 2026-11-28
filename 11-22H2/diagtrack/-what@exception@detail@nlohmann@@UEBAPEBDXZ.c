/*
 * XREFs of ?what@exception@detail@nlohmann@@UEBAPEBDXZ @ 0x1801947E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

const char *__fastcall nlohmann::detail::exception::what(nlohmann::detail::exception *this)
{
  return (const char *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32);
}
