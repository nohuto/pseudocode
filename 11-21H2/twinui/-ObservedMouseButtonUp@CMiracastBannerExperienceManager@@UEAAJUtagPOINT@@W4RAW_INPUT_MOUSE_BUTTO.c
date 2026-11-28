/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1802150D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D1450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180213974 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_N_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_N0@Z @ 0x180213DA8 (--$Make@VCMiracastBannerResizeEventArgs@@_N_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracastBan.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180215B20 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18021662C (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonUp(__int64 a1, __int64 a2, int a3)
{
  CMiracastBannerExperienceManager *v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  bool v10; // [rsp+40h] [rbp+8h] BYREF
  bool v11; // [rsp+58h] [rbp+20h] BYREF

  if ( !*(_BYTE *)(a1 + 218) && !a3 && (*(_BYTE *)(a1 + 220) || *(_BYTE *)(a1 + 221)) )
  {
    *(_DWORD *)(a1 + 224) = 0;
    *(_BYTE *)(a1 + 220) = 0;
    v4 = (CMiracastBannerExperienceManager *)(a1 - 16);
    if ( *(_BYTE *)(a1 + 221) )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry((CMiracastBannerExperienceManager *)(a1 - 16));
      v10 = 0;
      v11 = 0;
      v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool>(v9, &v11, &v10);
      v6 = *v5;
      *v5 = 0LL;
      v7 = v9[0];
      if ( v9[0] )
      {
        v9[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v7);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        a1 + 120,
        (__int64)v4,
        v6);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    *(_BYTE *)(a1 + 221) = 0;
    CMiracastBannerExperienceManager::SetPinned(v4, *(_BYTE *)(a1 + 228));
  }
  return 0LL;
}
