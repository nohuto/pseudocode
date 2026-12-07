/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ
 * Callees:
 *     ??1CRegistryChangeListener@@AEAA@XZ
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    operator delete((__int64)this);
  }
  return v2;
}
