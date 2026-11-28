/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180073764
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18005D7F8 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180073840 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800738B0 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800738E4 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1803F6BB0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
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
  CRegistryChangeListener *v8; // rdi
  HRESULT v9; // ebx

  *ppv = 0LL;
  v6 = (CRegistryChangeListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CRegistryChangeListener::CRegistryChangeListener(v6), (v8 = v7) != 0LL) )
  {
    v9 = CRegistryChangeListener::_Initialize(v7);
    if ( v9 < 0
      || (v9 = QISearch(
                 v8,
                 &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                 &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                 ppv),
          v9 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v8 + 8));
    }
    CRegistryChangeListener::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
