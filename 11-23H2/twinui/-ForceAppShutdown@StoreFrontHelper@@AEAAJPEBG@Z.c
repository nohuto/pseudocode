/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803C5E28
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C5FA4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044050 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const unsigned __int16 *a2)
{
  __int64 *ppv; // rbx
  __int64 *v4; // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, SID *, GUID *, StoreFrontHelper **); // rdi
  StoreFrontHelper *v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v8 = this;
  v10 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v10,
                      &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  if ( CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, (LPVOID *)ppv) >= 0
    && (*(int (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v10 + 56LL))(v10, a2) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via PDS: %ws", a2);
  }
  v9 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v9,
                     &v8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4);
  if ( CoCreateInstance(
         &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0LL,
         0x15u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (LPVOID *)v4) >= 0 )
  {
    v5 = v9;
    v8 = 0LL;
    v6 = *(int (__fastcall **)(__int64, SID *, GUID *, StoreFrontHelper **))(*(_QWORD *)v9 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( v6(v5, &SID_ProcessLifetimeManagerControl, &GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8, &v8) >= 0
      && (*(int (__fastcall **)(StoreFrontHelper *, const unsigned __int16 *))(*(_QWORD *)v8 + 40LL))(v8, a2) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via CLM: %ws", a2);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
