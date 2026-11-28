/*
 * XREFs of ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180216454
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802151D0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802152E0 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QEAA_NXZ @ 0x1800B512C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CPRTest@@@details@wil@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D1450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180213974 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@PEAUIMiracastBannerResizeEventArgs@Experience.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x180213D44 (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMiracastBannerExperienceManager::_ResizePopup(CMiracastBannerExperienceManager *this, __int64 a2)
{
  int v3; // r14d
  int v4; // ebp
  int v5; // ecx
  int v6; // r8d
  int v7; // ecx
  int v8; // edi
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // eax
  bool *v13; // r8
  int v14; // ecx
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF
  char v21; // [rsp+48h] [rbp+10h] BYREF

  v3 = *((_DWORD *)this + 68);
  v4 = *((_DWORD *)this + 86);
  v5 = *((_DWORD *)this + 60);
  if ( (int)a2 <= v4 - v5 )
  {
    v6 = *((_DWORD *)this + 88);
    v4 = v6 + v3;
    if ( (int)a2 + v5 - v3 >= v6 )
      v4 = v5 + a2;
  }
  v7 = *((_DWORD *)this + 71);
  *((_DWORD *)this + 69) = *((_DWORD *)this + 69);
  *((_DWORD *)this + 70) = v4;
  *((_DWORD *)this + 71) = v7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    a2);
  v8 = v4 - *((_DWORD *)this + 83) - 16;
  v9 = *((_DWORD *)this + 77);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CPRTest>::__private_IsEnabledPreCheck(
    (__int64)`wil::Feature<__WilFeatureTraits_Feature_CPRTest>::GetImpl'::`2'::impl,
    v10);
  v11 = *((_DWORD *)this + 79);
  *((_DWORD *)this + 76) = v8;
  *((_DWORD *)this + 77) = v9;
  *((_DWORD *)this + 78) = v4 - 16;
  *((_DWORD *)this + 79) = v11;
  LODWORD(v20) = v4 - v3;
  HIDWORD(v20) = *((_DWORD *)this + 85);
  v12 = v4 - v3;
  *((_QWORD *)this + 42) = v20;
  v13 = (bool *)this + 238;
  v14 = *((_DWORD *)this + 89);
  if ( *((_BYTE *)this + 238) )
  {
    if ( v12 > v14 )
    {
      *v13 = 0;
      v21 = 1;
      v15 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v20, (bool *)&v21, v13);
      v16 = *v15;
      *v15 = 0LL;
      v17 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v17);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
        (__int64)this + 136,
        (__int64)this,
        v16);
      if ( v16 )
LABEL_14:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else if ( v12 <= v14 )
  {
    *v13 = 1;
    v21 = 1;
    v18 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v20, (bool *)&v21, v13);
    v16 = *v18;
    *v18 = 0LL;
    v19 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v19);
    }
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>(
      (__int64)this + 136,
      (__int64)this,
      v16);
    if ( v16 )
      goto LABEL_14;
  }
}
