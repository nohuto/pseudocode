/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18008821C
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008714C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180608100 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x180087A0C (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x1800D8964 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E0340 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1800E25B4 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_214deacc3f6a8678cf4cc826fbad5339_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_214deacc3f6a8678cf4cc826fbad5339_@@@Z @ 0x18015160C (--$Callback@U-$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspecta.c)
 *     ??1?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180151C28 (--1-$ComPtr@U-$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspecta.c)
 *     ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ @ 0x18015310C (-GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ.c)
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z @ 0x180155DEC (-SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInfor.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  struct tagRECT *v5; // rdi
  HMONITOR v6; // r14
  char v8; // r13
  unsigned int v9; // r12d
  HRGN RectRgnIndirect; // rax
  __int64 v11; // rdx
  HRGN v12; // rsi
  HRGN v13; // rcx
  struct tagRECT *v14; // r14
  bool v15; // r15
  struct IDisplayInformationStaticsInterop *DisplayInfo; // rax
  int v17; // r14d
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rdi
  unsigned __int16 *v19; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // xmm0_4
  int v24; // r14d
  _BYTE *v25; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v26; // rax
  __int64 v27; // rdi
  int inserted; // eax
  __int64 v29; // rdx
  unsigned int v30; // edx
  int v31; // xmm0_4
  int v33; // [rsp+20h] [rbp-51h]
  __int64 v34; // [rsp+30h] [rbp-41h] BYREF
  HMONITOR v35; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v36; // [rsp+40h] [rbp-31h]
  int v37; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Graphics::Display::IDisplayInformation5 *v38; // [rsp+50h] [rbp-21h] BYREF
  __int64 v39; // [rsp+58h] [rbp-19h] BYREF
  __int64 v40; // [rsp+60h] [rbp-11h] BYREF
  CMultimonWallpaperState::CMultimonWallpaperEntry *v41; // [rsp+68h] [rbp-9h] BYREF
  EventRegistrationToken v42; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v36 = a4;
  v5 = a3;
  v6 = a2;
  v35 = a2;
  v8 = 0;
  v9 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v12 = RectRgnIndirect;
  v13 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v13 )
  {
    CombineRgn(v13, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v12);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( v5->right - v5->left >= v5->bottom - v5->top )
    ++*((_DWORD *)a1 + 11);
  else
    ++*((_DWORD *)a1 + 12);
  if ( *((_BYTE *)a1 + 24) )
  {
    v14 = (struct tagRECT *)((char *)a1 + 28);
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *v14 = *v5;
    }
    else if ( *((_DWORD *)a1 + 9) - v14->left != v5->right - v5->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != v5->bottom - v5->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
    v6 = v35;
  }
  v15 = 0;
  LOBYTE(v5) = 0;
  LODWORD(v34) = (_DWORD)v5;
  v37 = 0;
  v38 = 0LL;
  v42.value = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          v11) )
  {
    DisplayInfo = CMultimonWallpaperState::GetDisplayInfo(*(CMultimonWallpaperState **)a1);
    if ( DisplayInfo )
    {
      v41 = 0LL;
      if ( (*(int (__fastcall **)(struct IDisplayInformationStaticsInterop *, HMONITOR, GUID *, CMultimonWallpaperState::CMultimonWallpaperEntry **))(*(_QWORD *)DisplayInfo + 56LL))(
             DisplayInfo,
             v6,
             &GUID_bed112ae_adc3_4dc9_ae65_851f4d7d4799,
             &v41) >= 0
        && (**(int (__fastcall ***)(CMultimonWallpaperState::CMultimonWallpaperEntry *, GUID *, struct Windows::Graphics::Display::IDisplayInformation5 **))v41)(
             v41,
             &GUID_3a5442dc_2cde_4a8d_80d1_21dc5adcc1aa,
             &v38) >= 0 )
      {
        v40 = 0LL;
        if ( (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64 *))(*(_QWORD *)v38 + 48LL))(
               v38,
               &v40) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 48LL))(v40, &v39) >= 0 )
            v15 = (_DWORD)v39 == 2;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 88LL))(v40, &v37);
        }
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) && v15 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
          Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_214deacc3f6a8678cf4cc826fbad5339_>(
            &v39,
            &v34);
          LODWORD(v34) = (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64, EventRegistrationToken *))(*(_QWORD *)v38 + 56LL))(
                           v38,
                           v39,
                           &v42) >= 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>(&v39);
        }
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v40);
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v41);
    }
  }
  v17 = 0;
  while ( v17 < *((_DWORD *)a1 + 2) )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(**(HDPA **)a1, v17);
    v19 = v36;
    do
    {
      v20 = *(unsigned __int16 *)((char *)v19
                                + (CMultimonWallpaperState::CMultimonWallpaperEntry *)((char *)Ptr + 1196)
                                - (CMultimonWallpaperState::CMultimonWallpaperEntry *)v36);
      v21 = *v19 - v20;
      if ( v21 )
        break;
      ++v19;
    }
    while ( v20 );
    if ( !v21 )
    {
      v8 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, v35);
      *((_DWORD *)Ptr + 376) = a5;
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                               &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                               v22) )
        goto LABEL_53;
      v23 = v37;
      *((_BYTE *)Ptr + 1508) = v15;
      *((_DWORD *)Ptr + 378) = v23;
      if ( (_BYTE)v34 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(Ptr, v38, v42);
        goto LABEL_53;
      }
    }
    ++v17;
    if ( v8 )
      goto LABEL_53;
  }
  v24 = 0;
  v25 = (_BYTE *)(*(_QWORD *)a1 + 72LL);
  while ( *v25 )
  {
    ++v24;
    ++v25;
    if ( (unsigned int)v24 >= 0x100 )
      goto LABEL_53;
  }
  v26 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)operator new(
                                                              0x600uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v41 = v26;
  if ( v26 )
    v27 = CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(v26, v24, v36, v35);
  else
    v27 = 0LL;
  if ( v27 )
  {
    inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                 *(_QWORD *)a1,
                 *((unsigned int *)a1 + 3),
                 v27);
    v9 = inserted;
    if ( inserted >= 0 )
    {
      *(_DWORD *)(v27 + 1504) = a5;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                              &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                              v29) )
      {
        v31 = v37;
        *(_BYTE *)(v27 + 1508) = v15;
        *(_DWORD *)(v27 + 1512) = v31;
        if ( (_BYTE)v34 )
          CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(
            (CMultimonWallpaperState::CMultimonWallpaperEntry *)v27,
            v38,
            v42);
      }
      *(_BYTE *)(v24 + *(_QWORD *)a1 + 72LL) = 1;
      ++*((_DWORD *)a1 + 3);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8E1,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)inserted,
        v33);
      CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(
        (CMultimonWallpaperState::CMultimonWallpaperEntry *)v27,
        v30);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Log_Hr(
           retaddr,
           (void *)0x8F6,
           (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)0x8007000ELL,
           v33);
  }
LABEL_53:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v38);
  return v9;
}
