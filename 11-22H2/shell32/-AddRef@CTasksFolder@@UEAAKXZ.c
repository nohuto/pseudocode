/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x1800E5B30
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x18016DC90 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x18016DCB0 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x18016DCD0 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@W7EAAKXZ @ 0x180173C90 (-AddRef@CShellDispatch@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x180173CB0 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x180173CD0 (-AddRef@CCDBurnFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x180173CF0 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCI@EAAKXZ @ 0x180173D10 (-AddRef@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WDI@EAAKXZ @ 0x180173D30 (-AddRef@CCDBurnFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x1801750B0 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x1801750D0 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x1801750F0 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
