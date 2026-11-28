/*
 * XREFs of ??$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z @ 0x18051EB80
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18051EE60 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CCIDGroupControl@@UEAAXXZ @ 0x18051EEF0 (-OnDestroy@CCIDGroupControl@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IAppControl>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
