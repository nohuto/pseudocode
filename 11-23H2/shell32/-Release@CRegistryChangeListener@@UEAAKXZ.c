/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800BD5E0
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1800BB134 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800BD490 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180184D80 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1800BD8AC (--1CRegistryChangeListener@@AEAA@XZ.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
