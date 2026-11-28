/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282AD0
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18027C860 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027C930 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180156E10 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801B1360 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026CBF4 (--$GetActivationFactory@V-$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x18026CD08 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18027C428 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027D0A4 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18027E0F8 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18027E178 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18027EF30 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@_N@Z @ 0x18027F588 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180280FC8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180281304 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282270 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282810 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180286984 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 **v4; // r12
  _WORD *v5; // rax
  int v6; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, const PROPERTYKEY *, char *); // rbx
  int *v9; // r14
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, char *); // rbx
  int UrlPartFromString; // eax
  enum _SIGDN v13; // edx
  enum URL_PART v14; // r8d
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, __int64, HSTRING_HEADER *); // rbx
  unsigned __int16 **v20; // r8
  __int64 *v21; // rbx
  int v22; // ecx
  const unsigned __int16 *v23; // rcx
  bool v24; // al
  char v25; // al
  void *v26; // rbx
  char *v27; // rcx
  __int64 (__fastcall *v28)(void *, const unsigned __int16 *, __int64); // rsi
  __int64 v29; // rdi
  int (__fastcall *v30)(__int64, _QWORD, const GUID *, GUID *); // rbx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rcx
  OpenWithTelemetry *v34; // rcx
  __int64 v35; // r8
  HWND *bIgnoreCase; // [rsp+28h] [rbp-59h]
  _BYTE v38[8]; // [rsp+48h] [rbp-39h] BYREF
  void *ppv; // [rsp+50h] [rbp-31h] BYREF
  _DWORD v40[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v41; // [rsp+60h] [rbp-21h] BYREF
  PCWSTR pszPath; // [rsp+68h] [rbp-19h] BYREF
  __int64 v43; // [rsp+70h] [rbp-11h]
  __int64 v44; // [rsp+78h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-1h] BYREF
  __int64 v46; // [rsp+98h] [rbp+17h]
  HWND phwnd[2]; // [rsp+A0h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)phwnd);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1640));
  v4 = (const unsigned __int16 **)((char *)this + 344);
  v5 = (_WORD *)*((_QWORD *)this + 43);
  v6 = 0;
  if ( v5 )
  {
    v9 = (int *)((char *)this + 520);
    if ( *v5 == 46 )
      *v9 &= ~8u;
    else
      *v9 |= 8u;
  }
  else
  {
    if ( (*((_BYTE *)this + 520) & 0x18) != 0 )
    {
      v9 = (int *)((char *)this + 520);
      if ( (*((_BYTE *)this + 520) & 0x10) != 0 )
      {
        v10 = *((_QWORD *)this + 41);
        v11 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
        *((_QWORD *)this + 47) = -1LL;
        *((_QWORD *)this + 48) = -1LL;
        v6 = v11(v10, 2147909632LL, (char *)this + 368);
        if ( v6 < 0 )
          goto LABEL_16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromString(*((const WCHAR **)this + 46), 2u, (LPWSTR *)this + 43);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(
                              *((struct IShellItem **)this + 41),
                              v13,
                              v14,
                              (unsigned __int16 **)this + 43);
      }
      v6 = UrlPartFromString;
      goto LABEL_16;
    }
    v7 = *((_QWORD *)this + 41);
    v8 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v7 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
    *((_QWORD *)this + 44) = -1LL;
    *((_QWORD *)this + 45) = -1LL;
    v6 = v8(v7, &PKEY_FileExtension, (char *)this + 344);
    v9 = (int *)((char *)this + 520);
    if ( v6 == -2147023728 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (__int64)this + 344,
             0LL);
      if ( v6 >= 0 )
      {
        **v4 = 0;
        *((_QWORD *)this + 44) = 0LL;
      }
    }
  }
LABEL_16:
  v41 = 0LL;
  v46 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    0x37u,
    0x36u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
              v46,
              &v41) >= 0 )
  {
    v15 = v41;
    v16 = *(void (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v41 + 48LL);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)this + 43);
    v16(v15, v17[1].Reserved.Reserved1, v38);
    if ( v38[0] )
    {
      *((_DWORD *)this + 139) |= 0x1000u;
      *v9 |= 0x40u;
      *v9 &= ~1u;
    }
  }
  if ( (*v9 & 8) != 0 && (*v9 & 0x80) == 0 && AssocElementQueryExists(*v4, L"Action Protocol") )
    *v9 |= 0x80u;
  if ( v6 >= 0 )
  {
    if ( (*(_BYTE *)v9 & 0x80) == 0 )
    {
      v22 = *v9;
LABEL_33:
      if ( (v22 & 0x10) == 0 )
      {
        v23 = *v4;
        v24 = !*v4 || !*v23 || CompareStringOrdinal((LPCWCH)v23, -1, L".", -1, 1) == 2;
        *((_BYTE *)this + 552) = v24;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v6 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
        if ( v6 >= 0 )
        {
          v40[0] = 0;
          if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, _DWORD *))(*(_QWORD *)ppv + 88LL))(
                 ppv,
                 *v4,
                 v40) < 0
            || (v25 = 1, !v40[0]) )
          {
            v25 = 0;
          }
          *((_BYTE *)this + 537) = v25;
          if ( *((_BYTE *)this + 552) )
            goto LABEL_52;
          v26 = ppv;
          v27 = (char *)this + 496;
          v28 = *(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 64LL);
          if ( (*(_BYTE *)v9 & 8) != 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            *((_QWORD *)this + 63) = -1LL;
            *((_QWORD *)this + 64) = -1LL;
            bIgnoreCase = (HWND *)((char *)this + 496);
            v6 = v28(v26, *v4, 1LL);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
            *((_QWORD *)this + 63) = -1LL;
            *((_QWORD *)this + 64) = -1LL;
            bIgnoreCase = (HWND *)((char *)this + 496);
            v6 = ((__int64 (__fastcall *)(void *, const unsigned __int16 *, _QWORD, __int64))v28)(v26, *v4, 0LL, 1LL);
            if ( v6 >= 0 )
            {
              v29 = *((_QWORD *)this + 41);
              phwnd[0] = 0LL;
              v30 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v29 + 24LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)phwnd);
              bIgnoreCase = phwnd;
              if ( v30(v29, 0LL, &BHID_AssociationArray, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57) >= 0 )
              {
                v40[1] = 260;
                bIgnoreCase = (HWND *)((char *)this + 1088);
                if ( (*(int (__fastcall **)(HWND, __int64, __int64))(*(_QWORD *)phwnd[0] + 32LL))(phwnd[0], 512LL, 5LL) >= 0 )
                  *((_DWORD *)this + 139) |= 1u;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)phwnd);
            }
          }
          if ( v6 == -2147023741 )
LABEL_52:
            v6 = 0;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      }
      goto LABEL_54;
    }
    v18 = *((_QWORD *)this + 41);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v19 = *(int (__fastcall **)(__int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v18 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    if ( v19(v18, 2147647488LL, &hstringHeader) >= 0 )
    {
      pszPath = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v43 = -1LL;
      v44 = -1LL;
      if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                  (LPCWCH)hstringHeader.Reserved.Reserved1,
                  (unsigned __int16 **)&pszPath,
                  v20) >= 0 )
      {
        *v9 &= ~0x80u;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 41);
        v6 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 41);
        if ( v6 >= 0 )
        {
          v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)this + 336,
                              phwnd);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
          v6 = SHCreateShellItemArrayFromShellItem(
                 *((IShellItem **)this + 41),
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)v21);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    v22 = *v9;
    if ( v6 >= 0 )
      goto LABEL_33;
  }
LABEL_54:
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1640,
    (const WCHAR *)*v4,
    (__int64 *)this + 62,
    *v9,
    (__int64)bIgnoreCase);
  if ( v6 >= 0 )
  {
    v6 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v6 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (__int64)this + 1640,
          (int *)this + 139);
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        if ( v6 >= 0 )
        {
          v32 = *((_QWORD *)this + 211);
          if ( OpenWithTelemetry::IsEnabled(v31) )
          {
            wil::details::static_lazy<OpenWithTelemetry>::get(
              v33,
              _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
            OpenWithTelemetry::DialogOpened_(v34, *v4, (const struct _GUID *)(v32 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 9), phwnd) >= 0 )
            SetForegroundWindow(phwnd[0]);
          StartMessagePump();
          v6 = *((_BYTE *)this + 536) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 64) )
        CDUIResourceManager::UninitThread(g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1640),
    v6,
    *((_BYTE *)this + 536));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Stop,
      v35,
      1u,
      (PEVENT_DATA_DESCRIPTOR)phwnd);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
  return (unsigned int)v6;
}
