/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180331FF0
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180333F40 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18033F250 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180340EB0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180324ADC (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x180325358 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, LPCWSTR *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CFilePickerController *, GUID *, __int64 *); // rbx
  int v7; // eax
  LPWSTR ExtensionW; // rax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  HSTRING *p_string; // rcx
  char *v14; // rax
  CPickerController *v15; // rcx
  int v16; // eax
  HSTRING v17; // rcx
  HSTRING v18; // rcx
  int v19; // eax
  char *StringRawBuffer; // rax
  CPickerController *v21; // rcx
  int appended; // eax
  unsigned __int16 *v23; // rbx
  void *v24; // rcx
  HSTRING v26; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v27; // [rsp+28h] [rbp-40h] BYREF
  __int64 v28; // [rsp+30h] [rbp-38h]
  __int64 v29; // [rsp+38h] [rbp-30h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-28h] BYREF
  __int64 v31; // [rsp+48h] [rbp-20h]
  __int64 v32; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  char v34; // [rsp+A0h] [rbp+38h] BYREF
  char v35; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+50h] BYREF

  pszPath = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v2 = *((_QWORD *)this + 127);
  v3 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v31 = -1LL;
  v32 = -1LL;
  v4 = v3(v2, &pszPath);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x724,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_35;
  }
  v36 = 0LL;
  v6 = *(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v7 = v6(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, &v36);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x728,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    goto LABEL_35;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !ExtensionW || !*ExtensionW )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 56LL))(v36, &v35);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1862LL;
      goto LABEL_11;
    }
    v26 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, 0LL, &v26);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74A,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v19);
      p_string = &v26;
      goto LABEL_17;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(v26, 0LL);
    appended = CPickerController::_AppendExtension(v21, (const unsigned __int16 *)pszPath, StringRawBuffer, &v27);
    v5 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74B,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)appended);
      v17 = v26;
LABEL_20:
      if ( v17 )
        WindowsDeleteString(v17);
      goto LABEL_12;
    }
    v18 = v26;
LABEL_30:
    if ( v18 )
      WindowsDeleteString(v18);
    goto LABEL_32;
  }
  if ( !CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
          (CFilePickerController *)((char *)this + 48),
          pszPath) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 56LL))(v36, &v34);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1849LL;
      goto LABEL_11;
    }
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, 0LL, &string);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73D,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v12);
      p_string = &string;
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(p_string);
      goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v14 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v16 = CPickerController::_AppendExtension(v15, (const unsigned __int16 *)pszPath, v14, &v27);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73E,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v16);
      v17 = string;
      goto LABEL_20;
    }
    v18 = string;
    goto LABEL_30;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v27,
          (__int64)pszPath,
          0xFFFFFFFFFFFFFFFFuLL,
          v9);
  v5 = v10;
  if ( v10 < 0 )
  {
    v11 = 1842LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    goto LABEL_5;
  }
LABEL_32:
  v23 = v27;
  v27 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v24 = (void *)*((_QWORD *)this + 128);
  if ( v24 )
    CoTaskMemFree(v24);
  *((_QWORD *)this + 128) = v23;
  *((_QWORD *)this + 130) = -1LL;
  *((_QWORD *)this + 129) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v5 = 0;
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v5;
}
