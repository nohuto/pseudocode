/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     SetThreadpoolWait_0
 *     SubmitThreadpoolWork_0
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    SetThreadpoolWait_0(v2, 0LL, 0LL);
  }
  *((_QWORD *)this + 6) = 0LL;
  v3 = (_TP_WORK *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    SubmitThreadpoolWork_0(v3);
  }
  return 0LL;
}
