/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180392978
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803961D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180374CA4 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180404664 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180404BF4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  int v2; // ebx
  LSTATUS ValueW; // eax
  int v4; // ecx
  bool v5; // zf
  bool v6; // sf
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  __int64 *v10; // rbx
  int Instance; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *); // rsi
  __int64 *v15; // rdi
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v18; // r14d
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64, _QWORD, GUID *, DWORD *); // rdi
  int AppIdForExtensionListItem; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rsi
  __int64 *v25; // rdi
  int SharingActivationInfo; // eax
  __int64 v27; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v29; // rax
  __int64 v30; // rdx
  DWORD pdwType[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v36; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+88h] [rbp-80h]
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v41[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v42[80]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR v43[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  pcbData[0] = 4;
  pdwType[0] = 0;
  v2 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\SharePlatform",
             L"EnableMinShare",
             0x10000012u,
             pdwType,
             &pvData,
             pcbData);
  v4 = ValueW;
  if ( ValueW )
  {
    if ( ValueW != 234 )
    {
LABEL_9:
      v6 = v4 < 0;
      if ( v4 <= 0 )
        goto LABEL_11;
    }
  }
  else if ( pdwType[0] == 4 )
  {
    v5 = (_DWORD)pvData == 1;
    if ( (unsigned int)pvData <= 1 )
      goto LABEL_8;
  }
  else if ( pcbData[0] == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v5 = (_WORD)pvData == 49;
LABEL_8:
    v4 = 0;
    LOBYTE(v2) = v5;
    goto LABEL_9;
  }
  v6 = 1;
LABEL_11:
  if ( v6 || v2 != 1 )
    return 0LL;
  v43[0] = 0;
  pdwType[0] = 520;
  v7 = RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\SharePlatform",
         L"PreferredTarget",
         2u,
         0LL,
         v43,
         pdwType);
  v8 = v7;
  if ( v7 )
  {
    v43[0] = 0;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F3,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)v8);
    return v8;
  }
  v41[0] = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)v41,
                      &v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (void **)v10);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 762LL;
    goto LABEL_25;
  }
  v13 = v41[0];
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)v41[0] + 24LL);
  v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v40,
                      &v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  Instance = v14(v13, 0LL, 0LL, 0LL, 50, 0LL, v15);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 763LL;
    goto LABEL_25;
  }
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v40;
  v17 = **v40;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v36);
  Instance = v17(v16, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v36);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 764LL;
    goto LABEL_25;
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, DWORD *))(*v36 + 24))(v36, pcbData);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v12 = 765LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)Instance);
LABEL_62:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
    return v8;
  }
  v18 = 0;
  if ( !pcbData[0] )
    goto LABEL_39;
  while ( 1 )
  {
    v19 = (__int64)v36;
    *(_QWORD *)pdwType = 0LL;
    pvData = 0LL;
    string = 0LL;
    v20 = *v36;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v21 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, DWORD *))(v20 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pdwType);
    AppIdForExtensionListItem = v21(v19, v18, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, pdwType);
    v8 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v30 = 774LL;
      goto LABEL_58;
    }
    v23 = *(_QWORD *)pdwType;
    v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)pdwType + 24LL);
    v25 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&pvData,
                        &v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    AppIdForExtensionListItem = v24(v23, v25);
    v8 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v30 = 775LL;
      goto LABEL_58;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)pvData + 64LL))(
                                  pvData,
                                  &string);
    v8 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v30 = 776LL;
      goto LABEL_58;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    v38 = -1LL;
    v39 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(*(struct IExtensionListItem **)pdwType, &v37);
    v8 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v30 = 777LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_59;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v37,
           v43,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvData);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pdwType);
    if ( ++v18 >= pcbData[0] )
      goto LABEL_39;
  }
  v35 = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)pvData + 48LL))(pvData, &v35);
  v8 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v27 = 782LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)SharingActivationInfo);
    if ( v35 )
      WindowsDeleteString(v35);
LABEL_59:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvData);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pdwType);
    goto LABEL_62;
  }
  memset_0(v42, 0, 0x48uLL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
  v29 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SharingActivationInfo = CreateSharingActivationInfo(
                            0LL,
                            *((_DWORD *)this + 74),
                            v37,
                            v29,
                            StringRawBuffer,
                            0,
                            (const unsigned __int16 **)this + 34,
                            (struct SHARING_ACTIVATION_INFO *)v42);
  v8 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v27 = 786LL;
    goto LABEL_43;
  }
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                            *((_QWORD *)this + 27),
                            v42);
  v8 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v27 = 787LL;
    goto LABEL_43;
  }
  if ( v35 )
    WindowsDeleteString(v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pdwType);
LABEL_39:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
  return 0LL;
}
