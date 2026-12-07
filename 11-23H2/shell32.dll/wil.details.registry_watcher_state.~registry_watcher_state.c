/*
 * XREFs of ??1registry_watcher_state@details@wil@@QEAA@XZ
 * Callers:
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z
 */

void __fastcall wil::details::registry_watcher_state::~registry_watcher_state(
        wil::details::registry_watcher_state *this,
        void *a2)
{
  _TP_WAIT *v3; // rcx
  wil::details *v4; // rcx

  v3 = (_TP_WAIT *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    wil::details::DestroyThreadPoolWait<0>::Destroy(v3);
  }
  v4 = (wil::details *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    wil::details::CloseHandle(v4, a2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)this + 15);
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)this);
}
