/*
 * XREFs of ?GetObjectCacheForEndpoint_UnderLock@CDeviceGraphObjectCacheManager@@AEAAPEAUIDeviceGraphObjectCache@@PEBG@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEAUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ?GetNode@?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@2@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
 *     ?InternalAddRef@?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
struct IDeviceGraphObjectCache *__fastcall CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock(
        CDeviceGraphObjectCacheManager *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *Node; // rax
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v5)(_QWORD, GUID *, struct IDeviceGraphObjectCache **); // rdi
  struct IDeviceGraphObjectCache *v6; // rbx
  struct IDeviceGraphObjectCache *v8; // [rsp+50h] [rbp+20h] BYREF
  int (__fastcall ***v9)(_QWORD, GUID *, struct IDeviceGraphObjectCache **); // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown v10; // [rsp+68h] [rbp+38h] BYREF

  Node = ATL::CAtlMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,Microsoft::WRL::ComPtr<IWeakReference>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>,ATL::CElementTraits<Microsoft::WRL::ComPtr<IWeakReference>>>::GetNode(
           (__int64)this + 24,
           a2,
           (unsigned int *)&v9,
           (unsigned int *)&v8,
           (unsigned __int16 **)&v10);
  if ( Node )
  {
    v10.lpVtbl = (IUnknownVtbl *)*((_QWORD *)Node + 1);
    lpVtbl = v10.lpVtbl;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Devices::ModuleCommandResult *>>::InternalAddRef((__int64 *)&v10);
    if ( lpVtbl )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
      if ( (*((int (__fastcall **)(IUnknownVtbl *, GUID *, _QWORD))lpVtbl->QueryInterface + 3))(
             lpVtbl,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             &v9) >= 0 )
      {
        v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
        if ( v9 )
        {
          v8 = 0LL;
          v5 = **v9;
          Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v8);
          if ( v5(v4, &GUID_f1be3847_41e2_49da_9192_78fbf3cb400d, &v8) >= 0 )
          {
            v6 = v8;
            v8 = 0LL;
            Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v8);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>>::InternalRelease(&v10);
            return v6;
          }
          Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v8);
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>>::InternalRelease(&v10);
  }
  return 0LL;
}
