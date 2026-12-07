/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  HSTRING *p_string; // rcx
  char *v13; // rax
  CPickerController *v14; // rcx
  int v15; // eax
  HSTRING v16; // rcx
  HSTRING v17; // rcx
  int v18; // eax
  char *StringRawBuffer; // rax
  CPickerController *v20; // rcx
  int appended; // eax
  unsigned __int16 *v22; // rbx
  void *v23; // rcx
  HSTRING v25; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-40h] BYREF
  __int64 v27; // [rsp+30h] [rbp-38h]
  __int64 v28; // [rsp+38h] [rbp-30h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]
  __int64 v31; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  char v33; // [rsp+A0h] [rbp+38h] BYREF
  char v34; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+50h] BYREF

  pszPath = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v2 = *((_QWORD *)this + 127);
  v3 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v30 = -1LL;
  v31 = -1LL;
  v4 = v3(v2, &pszPath);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1828LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_35;
  }
  v35 = 0LL;
  v6 = *(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v7 = v6(this, &GUID_2f13c006_a03a_5f69_b090_75a43e33423e, &v35);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1832LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_35;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( !ExtensionW || !*ExtensionW )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 56LL))(v35, &v34);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1862LL;
      goto LABEL_11;
    }
    v25 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &v25);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1866LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v18);
      p_string = &v25;
      goto LABEL_17;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(v25, 0LL);
    appended = CPickerController::_AppendExtension(v20, pszPath, StringRawBuffer, &v26);
    v5 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1867LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)appended);
      v16 = v25;
LABEL_20:
      if ( v16 )
      {
        WindowsDeleteString(v16);
      }
      goto LABEL_12;
    }
    v17 = v25;
LABEL_30:
    if ( v17 )
    {
      WindowsDeleteString(v17);
    }
    goto LABEL_32;
  }
  if ( !CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
          (CFilePickerController *)((char *)this + 48),
          pszPath) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 56LL))(v35, &v33);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1849LL;
      goto LABEL_11;
    }
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, 0LL, &string);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1853LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v11);
      p_string = &string;
LABEL_17:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(p_string);
      goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v13 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = CPickerController::_AppendExtension(v14, pszPath, v13, &v26);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1854LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v15);
      v16 = string;
      goto LABEL_20;
    }
    v17 = string;
    goto LABEL_30;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v26,
         (__int64)pszPath,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 1842LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    goto LABEL_5;
  }
LABEL_32:
  v22 = v26;
  v26 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v23 = (void *)*((_QWORD *)this + 128);
  if ( v23 )
  {
    CoTaskMemFree(v23);
  }
  *((_QWORD *)this + 128) = v22;
  *((_QWORD *)this + 130) = -1LL;
  *((_QWORD *)this + 129) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v5 = 0;
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v5;
}
