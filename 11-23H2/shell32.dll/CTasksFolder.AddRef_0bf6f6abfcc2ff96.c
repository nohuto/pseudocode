/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCDBurnFolder@@WBI@EAAKXZ
 *     ?AddRef@CCDBurnFolder@@WDI@EAAKXZ
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ
 *     ?AddRef@CShellDispatch@@W7EAAKXZ
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ
 *     ?AddRef@CTasksFolder@@WCI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
