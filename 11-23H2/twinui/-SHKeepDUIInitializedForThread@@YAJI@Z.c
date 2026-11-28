/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x180115DA0
 * Callers:
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x180365454 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int a1)
{
  __int64 *v2; // rbx
  HRESULT v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v8,
                     &v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2);
  v3 = SHGetThreadRef((IUnknown **)v2);
  if ( v3 >= 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    v7 = 0LL;
    v5 = **v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
    v3 = v5(v4, &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315, &v7);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
