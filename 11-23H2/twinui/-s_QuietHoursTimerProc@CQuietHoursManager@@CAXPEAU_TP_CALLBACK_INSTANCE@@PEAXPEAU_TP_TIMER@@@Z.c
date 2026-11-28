/*
 * XREFs of ?s_QuietHoursTimerProc@CQuietHoursManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180350910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CQuietHoursManager::s_QuietHoursTimerProc(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int v3; // esi
  __int64 *ppv; // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, GUID *, GUID *, __int64 *); // rdi
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v7[0] = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)v7,
                        &v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)ppv) >= 0 )
    {
      v5 = v7[0];
      v8 = 0LL;
      v6 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v7[0] + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
      if ( v6(v5, &IID_IQuietHoursPolicy, &GUID_35c5cdb8_978e_42f8_bb8e_37d7e7fe7b2e, &v8) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 104LL))(v8, v3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v7);
    CoUninitialize();
  }
}
