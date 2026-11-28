/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026AE44
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180264F40 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180265010 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180128A10 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802574F0 (--$GetActivationFactory@V-$ComPtr@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180257658 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180264B30 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180265744 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x180266888 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x180266908 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026753C (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180267BE0 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180269320 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180269640 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026A5F8 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026AB90 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x18026EFEC (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 **v4; // r15
  _WORD *v5; // rax
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const PROPERTYKEY *, char *); // rbx
  unsigned int v10; // r8d
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64, HSTRING_HEADER *); // rbx
  unsigned __int16 **v18; // r8
  const unsigned __int16 *v19; // rcx
  bool v20; // zf
  char v21; // al
  char v22; // al
  void *v23; // rbx
  char *v24; // rcx
  __int64 (__fastcall *v25)(void *, _QWORD, __int64); // rdi
  __int64 v26; // rdi
  int (__fastcall *v27)(__int64, _QWORD, const GUID *, GUID *, PCWSTR *); // rbx
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, __int64, char *); // rbx
  int UrlPartFromString; // eax
  enum _SIGDN v31; // edx
  enum URL_PART v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  OpenWithTelemetry *v36; // rcx
  __int64 v37; // r8
  _BYTE v39[8]; // [rsp+48h] [rbp-29h] BYREF
  void *ppv; // [rsp+50h] [rbp-21h] BYREF
  int v41; // [rsp+58h] [rbp-19h] BYREF
  int v42; // [rsp+5Ch] [rbp-15h] BYREF
  __int64 v43; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  __int64 v45; // [rsp+80h] [rbp+Fh]
  PCWSTR pszPath; // [rsp+88h] [rbp+17h] BYREF
  __int64 v47; // [rsp+90h] [rbp+1Fh]
  __int64 v48; // [rsp+98h] [rbp+27h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pszPath);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1632));
  v4 = (const unsigned __int16 **)((char *)this + 344);
  v5 = (_WORD *)*((_QWORD *)this + 43);
  v6 = 0;
  if ( v5 )
  {
    if ( *v5 == 46 )
      *((_DWORD *)this + 128) &= ~8u;
    else
      *((_DWORD *)this + 128) |= 8u;
  }
  else
  {
    v7 = *((_DWORD *)this + 128);
    if ( (v7 & 0x18) != 0 )
    {
      if ( (v7 & 0x10) != 0 )
      {
        v28 = *((_QWORD *)this + 41);
        v29 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v28 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
        *((_QWORD *)this + 47) = -1LL;
        *((_QWORD *)this + 48) = -1LL;
        v6 = v29(v28, 2147909632LL, (char *)this + 368);
        if ( v6 < 0 )
          goto LABEL_10;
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
                              v31,
                              v32,
                              (unsigned __int16 **)this + 43);
      }
      v6 = UrlPartFromString;
      goto LABEL_10;
    }
    v8 = *((_QWORD *)this + 41);
    v9 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v8 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
    *((_QWORD *)this + 44) = -1LL;
    *((_QWORD *)this + 45) = -1LL;
    v6 = v9(v8, &PKEY_FileExtension, (char *)this + 344);
    if ( v6 == -2147023728 )
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 344,
             (const unsigned __int16 *)&pszDefault,
             0xFFFFFFFFFFFFFFFFuLL);
  }
LABEL_10:
  v43 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    0x37u,
    0x36u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>>(
              v45,
              &v43) >= 0 )
  {
    v11 = v43;
    v12 = *(void (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v43 + 48LL);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)this + 43, v10);
    v12(v11, v13[1].Reserved.Reserved1, v39);
    if ( v39[0] )
    {
      v14 = *((_DWORD *)this + 128);
      *((_DWORD *)this + 137) |= 0x1000u;
      *((_DWORD *)this + 128) = v14 & 0xFFFFFFBE | 0x40;
    }
  }
  v15 = *((_DWORD *)this + 128);
  if ( (v15 & 8) != 0 && (v15 & 0x80) == 0 && AssocElementQueryExists(*v4, L"Action Protocol") )
    *((_DWORD *)this + 128) |= 0x80u;
  if ( v6 >= 0 )
  {
    if ( (*((_BYTE *)this + 512) & 0x80) == 0 )
      goto LABEL_25;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v16 = *((_QWORD *)this + 41);
    v17 = *(int (__fastcall **)(__int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v16 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    if ( v17(v16, 2147647488LL, &hstringHeader) >= 0 )
    {
      pszPath = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v47 = -1LL;
      v48 = -1LL;
      if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                  (LPCWCH)hstringHeader.Reserved.Reserved1,
                  (void **)&pszPath,
                  v18) >= 0 )
      {
        *((_DWORD *)this + 128) &= ~0x80u;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 41);
        v6 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 41);
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
          v6 = SHCreateShellItemArrayFromShellItem(
                 *((IShellItem **)this + 41),
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)this + 42);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    if ( v6 >= 0 )
    {
LABEL_25:
      if ( (*((_BYTE *)this + 512) & 0x10) == 0 )
      {
        v19 = *v4;
        if ( !*v4 || !*v19 || (v20 = CompareStringOrdinal((LPCWCH)v19, -1, L".", -1, 1) == 2, v21 = 0, v20) )
          v21 = 1;
        *((_BYTE *)this + 544) = v21;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v6 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
        if ( v6 >= 0 )
        {
          v41 = 0;
          if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)ppv + 88LL))(ppv, *v4, &v41) < 0
            || (v22 = 1, !v41) )
          {
            v22 = 0;
          }
          *((_BYTE *)this + 529) = v22;
          if ( *((_BYTE *)this + 544) )
            goto LABEL_48;
          v23 = ppv;
          v24 = (char *)this + 488;
          v25 = *(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 64LL);
          if ( (*((_BYTE *)this + 512) & 8) != 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            *((_QWORD *)this + 62) = -1LL;
            *((_QWORD *)this + 63) = -1LL;
            v6 = v25(v23, *((_QWORD *)this + 43), 1LL);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            *((_QWORD *)this + 62) = -1LL;
            *((_QWORD *)this + 63) = -1LL;
            v6 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, __int64, char *))v25)(
                   v23,
                   *((_QWORD *)this + 43),
                   0LL,
                   1LL,
                   (char *)this + 488);
            if ( v6 >= 0 )
            {
              pszPath = 0LL;
              v26 = *((_QWORD *)this + 41);
              v27 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, PCWSTR *))(*(_QWORD *)v26 + 24LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pszPath);
              if ( v27(v26, 0LL, &BHID_AssociationArray, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &pszPath) >= 0 )
              {
                v42 = 260;
                if ( (*(int (__fastcall **)(PCWSTR, __int64, __int64, _QWORD, char *, int *))(*(_QWORD *)pszPath + 32LL))(
                       pszPath,
                       512LL,
                       5LL,
                       0LL,
                       (char *)this + 1080,
                       &v42) >= 0 )
                  *((_DWORD *)this + 137) |= 1u;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pszPath);
            }
          }
          if ( v6 == -2147023741 )
LABEL_48:
            v6 = 0;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1632,
    (const WCHAR *)*v4,
    (__int64 *)this + 61,
    *((_DWORD *)this + 128));
  if ( v6 >= 0 )
  {
    v6 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v6 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (__int64)this + 1632,
          (int *)this + 137);
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        if ( v6 >= 0 )
        {
          v34 = *((_QWORD *)this + 210);
          if ( OpenWithTelemetry::IsEnabled(v33) )
          {
            wil::details::static_lazy<OpenWithTelemetry>::get(
              v35,
              _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
            OpenWithTelemetry::DialogOpened_(v36, *v4, (const struct _GUID *)(v34 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 9), (HWND *)&pszPath) >= 0 )
            SetForegroundWindow((HWND)pszPath);
          StartMessagePump();
          v6 = *((_BYTE *)this + 528) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 64) )
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1632),
    v6,
    *((_BYTE *)this + 528));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Stop,
      v37,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pszPath);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  return (unsigned int)v6;
}
