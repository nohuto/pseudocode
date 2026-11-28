/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DA660
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800806E0 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180142ED0 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18014CD90 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     SubmitThreadpoolWork_0 @ 0x1800109E5 (SubmitThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x180010AD0 (SetThreadpoolWait_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DllAddRef @ 0x18001E300 (DllAddRef.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1801DA5B0 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801DA950 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  _QWORD *v10; // rax
  void *v11; // rbx
  HRESULT v12; // edi
  _TP_WAIT *v13; // rcx
  _TP_WORK *v14; // rcx

  *ppv = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[5] = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    v10[8] = 0LL;
    v10[10] = 0LL;
    *((_DWORD *)v10 + 22) = 0;
    *v10 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    v10[1] = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v10 + 4) = 1;
    DllAddRef();
    v12 = CRegistryChangeListener::_Initialize(v11, a1, a2, a3, a4, a5);
    if ( v12 < 0
      || (v12 = QISearch(
                  v11,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v12 < 0) )
    {
      v13 = (_TP_WAIT *)*((_QWORD *)v11 + 5);
      if ( v13 )
        SetThreadpoolWait_0(v13, 0LL, 0LL);
      *((_QWORD *)v11 + 7) = 0LL;
      v14 = (_TP_WORK *)*((_QWORD *)v11 + 8);
      if ( v14 )
        SubmitThreadpoolWork_0(v14);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
    {
      CRegistryChangeListener::~CRegistryChangeListener((CRegistryChangeListener *)v11);
      operator delete(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
