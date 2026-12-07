/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??0CRegistryChangeListener@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z
 *     ?Release@CRegistryChangeListener@@UEAAKXZ
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  CRegistryChangeListener *v6; // rax
  CRegistryChangeListener *v7; // rax
  __int64 v8; // rdx
  void *v9; // r8
  __int64 v10; // r9
  CRegistryChangeListener *v11; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = (CRegistryChangeListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CRegistryChangeListener::CRegistryChangeListener(v6), (v11 = v7) != 0LL) )
  {
    v12 = CRegistryChangeListener::_Initialize((__int64)v7, v8, v9, v10, v14, a5);
    if ( v12 < 0
      || (v12 = QISearch(
                  v11,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v12 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v11 + 8));
    }
    CRegistryChangeListener::Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
