/*
 * XREFs of ??$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z @ 0x1804806B0
 * Callers:
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1804823C0 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 *     ??1CFolderOptionsPsx@@EEAA@XZ @ 0x1805EC1CC (--1CFolderOptionsPsx@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellBrowserService>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
