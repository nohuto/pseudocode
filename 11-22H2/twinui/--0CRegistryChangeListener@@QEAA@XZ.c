/*
 * XREFs of ??0CRegistryChangeListener@@QEAA@XZ @ 0x180073840
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180073764 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016C08 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     DllAddRef @ 0x180073B5C (DllAddRef.c)
 */

CRegistryChangeListener *__fastcall CRegistryChangeListener::CRegistryChangeListener(CRegistryChangeListener *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((CRegistryChangeListener *)((char *)this + 8));
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  DllAddRef();
  return this;
}
