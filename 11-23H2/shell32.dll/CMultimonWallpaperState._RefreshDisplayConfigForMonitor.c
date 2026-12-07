/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_214deacc3f6a8678cf4cc826fbad5339_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_214deacc3f6a8678cf4cc826fbad5339_@@@Z
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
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
  HRGN v11; // rsi
  HRGN v12; // rcx
  struct tagRECT *v13; // r14
  bool v14; // r15
  struct IDisplayInformationStaticsInterop *DisplayInfo; // rax
  int v16; // r14d
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rdi
  unsigned __int16 *v18; // rax
  int v19; // edx
  int v20; // ecx
  int v21; // xmm0_4
  int v22; // r14d
  _BYTE *v23; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v24; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v25; // rdi
  int inserted; // eax
  int v27; // xmm0_4
  __int64 v29; // [rsp+30h] [rbp-41h] BYREF
  HMONITOR v30; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v31; // [rsp+40h] [rbp-31h]
  int v32; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Graphics::Display::IDisplayInformation5 *v33; // [rsp+50h] [rbp-21h] BYREF
  __int64 v34; // [rsp+58h] [rbp-19h] BYREF
  __int64 v35; // [rsp+60h] [rbp-11h] BYREF
  CMultimonWallpaperState::CMultimonWallpaperEntry *v36; // [rsp+68h] [rbp-9h] BYREF
  EventRegistrationToken v37; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v31 = a4;
  v5 = a3;
  v6 = a2;
  v30 = a2;
  v8 = 0;
  v9 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v11 = RectRgnIndirect;
  v12 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v12 )
  {
    CombineRgn(v12, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v11);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( v5->right - v5->left >= v5->bottom - v5->top )
  {
    ++*((_DWORD *)a1 + 11);
  }
  else
  {
    ++*((_DWORD *)a1 + 12);
  }
  if ( *((_BYTE *)a1 + 24) )
  {
    v13 = (struct tagRECT *)((char *)a1 + 28);
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *v13 = *v5;
    }
    else if ( *((_DWORD *)a1 + 9) - v13->left != v5->right - v5->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != v5->bottom - v5->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
    v6 = v30;
  }
  v14 = 0;
  LOBYTE(v5) = 0;
  LODWORD(v29) = (_DWORD)v5;
  v32 = 0;
  v33 = 0LL;
  v37.value = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    DisplayInfo = CMultimonWallpaperState::GetDisplayInfo(*(CMultimonWallpaperState **)a1);
    if ( DisplayInfo )
    {
      v36 = 0LL;
      if ( (*(int (__fastcall **)(struct IDisplayInformationStaticsInterop *, HMONITOR, GUID *, CMultimonWallpaperState::CMultimonWallpaperEntry **))(*(_QWORD *)DisplayInfo + 56LL))(
             DisplayInfo,
             v6,
             &GUID_bed112ae_adc3_4dc9_ae65_851f4d7d4799,
             &v36) >= 0
        && (**(int (__fastcall ***)(CMultimonWallpaperState::CMultimonWallpaperEntry *, GUID *, struct Windows::Graphics::Display::IDisplayInformation5 **))v36)(
             v36,
             &GUID_3a5442dc_2cde_4a8d_80d1_21dc5adcc1aa,
             &v33) >= 0 )
      {
        v35 = 0LL;
        if ( (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64 *))(*(_QWORD *)v33 + 48LL))(
               v33,
               &v35) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 48LL))(v35, &v34) >= 0 )
          {
            v14 = (_DWORD)v34 == 2;
          }
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 88LL))(v35, &v32);
        }
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) && v14 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
          Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_214deacc3f6a8678cf4cc826fbad5339_>(
            &v34,
            &v29);
          LODWORD(v29) = (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64, EventRegistrationToken *))(*(_QWORD *)v33 + 56LL))(
                           v33,
                           v34,
                           &v37) >= 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>(&v34);
        }
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v35);
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v36);
    }
  }
  v16 = 0;
  while ( v16 < *((_DWORD *)a1 + 2) )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(**(HDPA **)a1, v16);
    v18 = v31;
    do
    {
      v19 = *(unsigned __int16 *)((char *)v18
                                + (CMultimonWallpaperState::CMultimonWallpaperEntry *)((char *)Ptr + 1196)
                                - (CMultimonWallpaperState::CMultimonWallpaperEntry *)v31);
      v20 = *v18 - v19;
      if ( v20 )
      {
        break;
      }
      ++v18;
    }
    while ( v19 );
    if ( !v20 )
    {
      v8 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, v30);
      *((_DWORD *)Ptr + 376) = a5;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
      {
        goto LABEL_53;
      }
      v21 = v32;
      *((_BYTE *)Ptr + 1508) = v14;
      *((_DWORD *)Ptr + 378) = v21;
      if ( (_BYTE)v29 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(Ptr, v33, v37);
        goto LABEL_53;
      }
    }
    ++v16;
    if ( v8 )
    {
      goto LABEL_53;
    }
  }
  v22 = 0;
  v23 = (_BYTE *)(*(_QWORD *)a1 + 72LL);
  while ( *v23 )
  {
    ++v22;
    ++v23;
    if ( (unsigned int)v22 >= 0x100 )
    {
      goto LABEL_53;
    }
  }
  v24 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)operator new(
                                                              0x600uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v36 = v24;
  if ( v24 )
  {
    v25 = CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(v24, v22, (char *)v31, v30);
  }
  else
  {
    v25 = 0LL;
  }
  if ( v25 )
  {
    inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                 *(HDPA **)a1,
                 *((_DWORD *)a1 + 3),
                 v25);
    v9 = inserted;
    if ( inserted >= 0 )
    {
      *((_DWORD *)v25 + 376) = a5;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
      {
        v27 = v32;
        *((_BYTE *)v25 + 1508) = v14;
        *((_DWORD *)v25 + 378) = v27;
        if ( (_BYTE)v29 )
        {
          CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(v25, v33, v37);
        }
      }
      *(_BYTE *)(v22 + *(_QWORD *)a1 + 72LL) = 1;
      ++*((_DWORD *)a1 + 3);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2273LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)inserted);
      CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v25);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Log_Hr(
           retaddr,
           2294LL,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)0x8007000ELL);
  }
LABEL_53:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v33);
  return v9;
}
