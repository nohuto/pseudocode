/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18017DA70
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18017CB80 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  LPVOID *ppv; // rdi
  __int64 v3; // rcx
  HRESULT Instance; // ebx
  IUnknown *v5; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbp
  IUnknown **v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  IUnknown *pProxy; // [rsp+50h] [rbp+8h] BYREF

  ppv = (LPVOID *)((char *)this + 184);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(&CLSID_RadioManagementAPI, 0LL, 4u, &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7, ppv);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))*ppv)(
                 *ppv,
                 &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                 &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
      if ( Instance >= 0 )
      {
        v5 = pProxy;
        AddRef = pProxy->__vftable[1].AddRef;
        v7 = (IUnknown **)((char *)this + 192);
        v8 = *((_QWORD *)this + 24);
        if ( v8 )
        {
          *v7 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))AddRef)(
                     v5,
                     &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                     (char *)this + 192);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(*v7, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v7)->__vftable[1].Release)(
                         *v7,
                         (char *)this + 168,
                         (char *)this + 200);
        }
      }
    }
    v9 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
    }
  }
  return (unsigned int)Instance;
}
