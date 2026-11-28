/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18020A6B4
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180209A10 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  __int64 (__fastcall ***v4)(LPVOID, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v5)(LPVOID, GUID *, IUnknown **); // rbx
  IUnknown *v6; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  IUnknown **v8; // r14
  IUnknown *pProxy; // [rsp+50h] [rbp+8h] BYREF

  ppv = (LPVOID *)((char *)this + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  Instance = CoCreateInstance(&CLSID_RadioManagementAPI, 0LL, 4u, &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7, ppv);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    v4 = (__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))*ppv;
    v5 = **v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    Instance = v5(v4, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
      if ( Instance >= 0 )
      {
        v6 = pProxy;
        AddRef = pProxy->__vftable[1].AddRef;
        v8 = (IUnknown **)((char *)this + 256);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))AddRef)(
                     v6,
                     &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                     (char *)this + 256);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(*v8, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v8)->__vftable[1].Release)(
                         *v8,
                         (char *)this + 232,
                         (char *)this + 264);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  }
  return (unsigned int)Instance;
}
