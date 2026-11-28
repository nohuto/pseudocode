/*
 * XREFs of ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x18035E06C
 * Callers:
 *     ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ @ 0x18035E000 (-Dismiss@CCortanaExperienceFlow@@UEAAJXZ.c)
 *     ?StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x18035E220 (-StartExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 *     ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x18035E2D0 (-ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceFlow::GetExperienceManager(
        CCortanaExperienceFlow *this,
        struct IImmersiveLauncherCortana **a2)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rsi
  __int64 *v7; // rdi
  struct IImmersiveLauncherCortana *v8; // rcx
  CCortanaExperienceFlow *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v10 = this;
  *a2 = 0LL;
  v11 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v11,
                      &v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v5 = v11;
    v10 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v10,
                       &v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    Instance = v6(v5, &SID_ImmersiveLauncher, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, v7);
    if ( Instance >= 0 )
    {
      v8 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(CCortanaExperienceFlow *))(*(_QWORD *)v10 + 8LL))(v10);
        v8 = v10;
      }
      *a2 = v8;
      Instance = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  return (unsigned int)Instance;
}
