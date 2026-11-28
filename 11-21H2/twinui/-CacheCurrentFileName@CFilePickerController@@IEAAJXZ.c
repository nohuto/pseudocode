/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18033AA2C
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x18033C830 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1803467A0 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180348370 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x18032D958 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18032E1D4 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, LPCWSTR *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CFilePickerController *, GUID *, __int64 *); // rbx
  int v7; // eax
  LPWSTR ExtensionW; // rax
  int v9; // eax
  __int64 v10; // rdx
  int appended; // eax
  __int64 v12; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  CPickerController *v14; // rcx
  const unsigned __int16 *v15; // rax
  CPickerController *v16; // rcx
  unsigned __int16 *v17; // rbx
  void *v18; // rcx
  unsigned __int16 *v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+30h] [rbp-20h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v27; // [rsp+80h] [rbp+30h] BYREF
  __int64 v28; // [rsp+88h] [rbp+38h] BYREF
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF

  pszPath = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v2 = *((_QWORD *)this + 127);
  v3 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v24 = -1LL;
  v25 = -1LL;
  v4 = v3(v2, &pszPath);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v28 = 0LL;
    v6 = *(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v7 = v6(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, &v28);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x728,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_33;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             (CFilePickerController *)((char *)this + 48),
             pszPath) )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v20,
               (const unsigned __int16 *)pszPath,
               0xFFFFFFFFFFFFFFFFuLL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 1842LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v9);
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          goto LABEL_32;
        }
LABEL_28:
        v17 = v20;
        v20 = 0LL;
        v22 = 0LL;
        v21 = 0LL;
        v18 = (void *)*((_QWORD *)this + 128);
        if ( v18 )
          CoTaskMemFree(v18);
        *((_QWORD *)this + 128) = v17;
        *((_QWORD *)this + 130) = -1LL;
        *((_QWORD *)this + 129) = -1LL;
        v5 = 0;
        goto LABEL_31;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 56LL))(v28, &v27);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 1849LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v28 + 48LL))(v28, 0LL, &string);
      v5 = appended;
      if ( appended < 0 )
      {
        v12 = 1853LL;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v14, (const unsigned __int16 *)pszPath, StringRawBuffer, &v20);
      v5 = appended;
      if ( appended < 0 )
      {
        v12 = 1854LL;
        goto LABEL_24;
      }
LABEL_26:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_28;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28 + 56LL))(v28, &v27);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1862LL;
      goto LABEL_19;
    }
    string = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v28 + 48LL))(v28, 0LL, &string);
    v5 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v16, (const unsigned __int16 *)pszPath, v15, &v20);
      v5 = appended;
      if ( appended >= 0 )
        goto LABEL_26;
      v12 = 1867LL;
    }
    else
    {
      v12 = 1866LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)appended);
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x724,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v5;
}
