/*
 * XREFs of IsDesktopBrowser @ 0x1801DCB86
 * Callers:
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804091B8 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsDesktopBrowser(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return 1;
  }
  return v1;
}
