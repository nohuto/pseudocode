/*
 * XREFs of ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180501028
 * Callers:
 *     ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180501D20 (-GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502648 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019EAF4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x18050223C (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18050246C (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CreateHBITMAPFromParsingNames(
        struct IPropertyStore *a1,
        struct IShellItem *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  int v11; // edi
  HRESULT ThumbnailHandlerAndStreamFromUrl; // ebx
  int v13; // eax
  const unsigned __int16 *v14; // rbx
  const struct _GUID *v15; // r9
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-81h] BYREF
  int v19; // [rsp+38h] [rbp-79h] BYREF
  void *v20; // [rsp+40h] [rbp-71h] BYREF
  void *v21; // [rsp+48h] [rbp-69h] BYREF
  struct IStream *v22; // [rsp+50h] [rbp-61h] BYREF
  int v23; // [rsp+58h] [rbp-59h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp-51h] BYREF
  __int64 v25; // [rsp+68h] [rbp-49h]
  __int64 v26; // [rsp+70h] [rbp-41h]
  unsigned __int16 *v27; // [rsp+78h] [rbp-39h] BYREF
  __int64 v28; // [rsp+80h] [rbp-31h]
  __int64 v29; // [rsp+88h] [rbp-29h]
  PROPVARIANT propvar; // [rsp+90h] [rbp-21h] BYREF

  v11 = 0;
  *a6 = 0LL;
  *a7 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  ThumbnailHandlerAndStreamFromUrl = CMultipleValues_CreateInstance(
                                       a3,
                                       &PKEY_ImageParsingName,
                                       &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                                       &v21);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    v19 = 0;
    ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v21 + 96LL))(v21, &v19);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
    {
      if ( (a5 & 1) != 0 )
      {
        v13 = v19;
        if ( v19 > 1 )
          v13 = 1;
        v19 = v13;
      }
      ThumbnailHandlerAndStreamFromUrl = -2147467259;
      while ( 1 )
      {
        if ( v11 >= v19 )
          goto LABEL_23;
        memset(&propvar, 0, sizeof(propvar));
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v21 + 88LL))(
                                             v21,
                                             (unsigned int)v11,
                                             &propvar);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
          break;
LABEL_21:
        PropVariantClear(&propvar);
        ++v11;
      }
      ppszOut = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
      v25 = -1LL;
      v26 = -1LL;
      ThumbnailHandlerAndStreamFromUrl = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( ThumbnailHandlerAndStreamFromUrl < 0 )
      {
LABEL_20:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
        goto LABEL_21;
      }
      v14 = ppszOut;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      if ( (a5 & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        ThumbnailHandlerAndStreamFromUrl = ValidateThumbnailUrl(a1, ppszOut, &v27);
        if ( ThumbnailHandlerAndStreamFromUrl < 0 )
        {
LABEL_19:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          goto LABEL_20;
        }
        v14 = v27;
      }
      v20 = 0LL;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(a2, v14, &v22, v15, &v20);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
      {
        v16 = *a4;
        if ( (int)v16 <= (int)a4[1] )
          v16 = a4[1];
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, int *))(*(_QWORD *)v20 + 24LL))(
                                             v20,
                                             v16,
                                             &v18,
                                             &v23);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        {
          *a6 = v18;
          *a7 = v23;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
          PropVariantClear(&propvar);
          goto LABEL_23;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      goto LABEL_19;
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
