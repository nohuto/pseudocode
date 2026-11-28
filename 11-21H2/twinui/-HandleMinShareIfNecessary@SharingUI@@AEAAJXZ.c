/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803979A8
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18039B124 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18017E038 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18019C9A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180379E2C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180401D28 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180402298 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  int v2; // ebx
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  bool v5; // zf
  LSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  __int64 *v9; // rbx
  int Instance; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *); // rsi
  __int64 *v14; // rdi
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v17; // esi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v22; // rbx
  __int64 (__fastcall *v23)(struct IExtensionListItem *, __int64 *); // rdi
  int SharingActivationInfo; // eax
  __int64 v25; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  struct IExtensionListItem *pvData; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pdwType; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v35; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h]
  __int64 v37; // [rsp+88h] [rbp-80h]
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v39[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v40[80]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v41[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  pcbData[0] = 4;
  LODWORD(pdwType) = 0;
  v2 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\SharePlatform",
             L"EnableMinShare",
             0x10000012u,
             (LPDWORD)&pdwType,
             &pvData,
             pcbData);
  v4 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v4) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    LOWORD(v4) = 13;
    if ( (_DWORD)pdwType == 4 )
    {
      v5 = (_DWORD)pvData == 1;
      if ( (unsigned int)pvData <= 1 )
      {
LABEL_4:
        v4 = 0;
        LOBYTE(v2) = v5;
        goto LABEL_12;
      }
    }
    else if ( pcbData[0] == 4 && (unsigned __int16)((_WORD)pvData - 48) <= 1u )
    {
      v5 = (_WORD)pvData == 49;
      goto LABEL_4;
    }
  }
  v4 = (unsigned __int16)v4 | 0x80070000;
LABEL_12:
  if ( v4 < 0 || v2 != 1 )
    return 0LL;
  v41[0] = 0;
  v6 = SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\SharePlatform",
         (const WCHAR *)L"PreferredTarget",
         2u,
         v41,
         0x104u);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F3,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v39[0] = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)v39, &v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (void **)v9);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v11 = 762LL;
    goto LABEL_21;
  }
  v12 = v39[0];
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)v39[0] + 24LL);
  v14 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v38, &v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  Instance = v13(v12, 0LL, 0LL, 0LL, 50, 0LL, v14);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v11 = 763LL;
    goto LABEL_21;
  }
  v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
  v16 = **v38;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v34);
  Instance = v16(v15, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v34);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v11 = 764LL;
    goto LABEL_21;
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, DWORD *))(*v34 + 24))(v34, pcbData);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v11 = 765LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)Instance);
LABEL_58:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
    return v7;
  }
  v17 = 0;
  if ( !pcbData[0] )
    goto LABEL_35;
  while ( 1 )
  {
    v18 = (__int64)v34;
    pvData = 0LL;
    pdwType = 0LL;
    string = 0LL;
    v19 = *v34;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(v19 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
    AppIdForExtensionListItem = v20(v18, v17, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &pvData);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v28 = 774LL;
      goto LABEL_54;
    }
    v22 = pvData;
    v23 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(*(_QWORD *)pvData + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pdwType);
    AppIdForExtensionListItem = v23(v22, &pdwType);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v28 = 775LL;
      goto LABEL_54;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)pdwType + 64LL))(
                                  pdwType,
                                  &string);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v28 = 776LL;
      goto LABEL_54;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(pvData, &v35);
    v7 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v28 = 777LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_55;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v35,
           (const WCHAR *)v41,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pdwType);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
    if ( ++v17 >= pcbData[0] )
      goto LABEL_35;
  }
  v33 = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)pdwType + 48LL))(pdwType, &v33);
  v7 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v25 = 782LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)SharingActivationInfo);
    if ( v33 )
      WindowsDeleteString(v33);
LABEL_55:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pdwType);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
    goto LABEL_58;
  }
  memset_0(v40, 0, 0x48uLL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v33, 0LL);
  v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SharingActivationInfo = CreateSharingActivationInfo(
                            0LL,
                            *((_DWORD *)this + 74),
                            v35,
                            v27,
                            StringRawBuffer,
                            0,
                            (const unsigned __int16 **)this + 34,
                            (struct SHARING_ACTIVATION_INFO *)v40);
  v7 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v25 = 786LL;
    goto LABEL_39;
  }
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                            *((_QWORD *)this + 27),
                            v40);
  v7 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v25 = 787LL;
    goto LABEL_39;
  }
  if ( v33 )
    WindowsDeleteString(v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pdwType);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
LABEL_35:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
  return 0LL;
}
