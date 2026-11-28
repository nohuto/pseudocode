/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18005A6C0
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E12D0 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801E37A0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180032DA0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180039040 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x18005A79C (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180260010 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        HKEY a1,
        const WCHAR *a2,
        int a3,
        void *a4,
        __int64 a5,
        void **ppv)
{
  CRegistryChangeListener *v10; // rax
  CRegistryChangeListener *v11; // rax
  CRegistryChangeListener *v12; // rdi
  int v13; // ebx

  *ppv = 0LL;
  v10 = (CRegistryChangeListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CRegistryChangeListener::CRegistryChangeListener(v10), (v12 = v11) != 0LL) )
  {
    v13 = CRegistryChangeListener::_Initialize((__int64)v11, a1, a2, a3, a4, a5);
    if ( v13 < 0
      || (v13 = QISearch(
                  v12,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v13 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v12 + 8));
    }
    CRegistryChangeListener::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
