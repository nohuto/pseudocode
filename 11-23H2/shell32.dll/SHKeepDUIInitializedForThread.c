/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int a1)
{
  __int64 *v2; // rbx
  HRESULT v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v8, &v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
  v3 = SHGetThreadRef((IUnknown **)v2);
  if ( v3 >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    v7 = 0LL;
    v6 = **v8;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v7);
    v3 = v6(v5, &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315, &v7);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a1);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
