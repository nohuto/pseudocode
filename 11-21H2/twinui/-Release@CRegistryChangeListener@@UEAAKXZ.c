/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x18002CA80
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18002C994 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x1800D9C90 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803F4150 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803F4014 (--1CRegistryChangeListener@@AEAA@XZ.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    operator delete(this);
  }
  return v2;
}
