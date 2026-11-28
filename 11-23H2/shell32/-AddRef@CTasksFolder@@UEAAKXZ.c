/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x1800E5E20
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x18016E1E0 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x18016E200 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x18016E220 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@W7EAAKXZ @ 0x1801741E0 (-AddRef@CShellDispatch@@W7EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x180174200 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x180174220 (-AddRef@CCDBurnFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x180174240 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCI@EAAKXZ @ 0x180174260 (-AddRef@CTasksFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WDI@EAAKXZ @ 0x180174280 (-AddRef@CCDBurnFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x180175600 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x180175620 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x180175640 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
