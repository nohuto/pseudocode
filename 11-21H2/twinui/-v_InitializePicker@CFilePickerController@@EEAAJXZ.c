/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18034AE50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033719C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x18033F148 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x18033F2E4 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18033F42C (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x18033F668 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18033F728 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18033FEE8 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803401CC (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x180349260 (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x180349494 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x18034D808 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  int DefaultExtension; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  _QWORD *v7; // r15
  int v8; // ebx
  __int64 v9; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, PCWSTR); // rbx
  PCWSTR v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, PCWSTR); // rbx
  PCWSTR v18; // rax
  HSTRING v19; // r15
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, PCWSTR); // rbx
  PCWSTR v22; // rax
  __int64 v24; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v25; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+40h] [rbp-40h]
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v30; // [rsp+58h] [rbp-28h] BYREF

  SHGetSetSettings(&v30, 2u, 0);
  *((_BYTE *)this + 265) = (unsigned __int8)(*(_BYTE *)&v30 & 2) >> 1;
  *((_BYTE *)this + 1048) = CFilePickerController::IsPickerRestricted(v2);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    DefaultExtension = (*(__int64 (**)(void))(*((_QWORD *)this - 6) + 224LL))();
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v4 = **((_DWORD **)this + 32);
  if ( !v4 )
  {
    v6 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 48));
    goto LABEL_37;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 48));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    v29 = 0LL;
    v7 = (_QWORD *)((char *)this + 968);
    v8 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
           &v29);
    if ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this + 32);
      if ( *(_QWORD *)(v9 + 80) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 216LL))(v29);
      }
      else if ( !WindowsIsStringEmpty(*(HSTRING *)(v9 + 168)) )
      {
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                      *(HSTRING *)(*((_QWORD *)this + 32) + 168LL),
                                                      0LL);
        v12 = -1LL;
        do
          ++v12;
        while ( StringRawBuffer[v12] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(&v25, v11, StringRawBuffer, v12, v24, (void **)&v25);
        if ( v8 >= 0 )
        {
          v13 = *v7;
          v14 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 120LL);
          v15 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 168LL), 0LL);
          v8 = v14(v13, v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 48));
      if ( v8 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
          (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v29 + 232LL))(v29, ppv, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL)) )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension((CFilePickerController *)((char *)this - 48), &v25);
      if ( DefaultExtension >= 0 )
      {
        if ( v25 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v25);
          if ( v26 > 1 && *v25 == 46 && v25[1] )
            DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 176LL))(*v7);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    else
    {
      v16 = *v7;
      v17 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 176LL);
      v18 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL), 0LL);
      DefaultExtension = v17(v16, v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_38;
  }
  if ( v5 != 2 )
    return (unsigned int)-2147418113;
  if ( *((_QWORD *)this + 121) )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 48));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 129);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((struct IBackgroundActivator **)this + 129);
    if ( DefaultExtension >= 0 )
    {
      v6 = IUnknown_SetSite(*((IUnknown **)this + 129), (IUnknown *)this - 6);
LABEL_37:
      DefaultExtension = v6;
LABEL_38:
      if ( DefaultExtension >= 0 )
      {
        if ( !*((_QWORD *)this + 121) )
          return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 48));
        DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 48));
        if ( DefaultExtension >= 0 )
        {
          v19 = *(HSTRING *)(*((_QWORD *)this + 32) + 160LL);
          if ( WindowsIsStringEmpty(v19) )
            return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 48));
          v20 = *((_QWORD *)this + 121);
          v21 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v20 + 144LL);
          v22 = WindowsGetStringRawBuffer(v19, 0LL);
          DefaultExtension = v21(v20, v22);
          if ( DefaultExtension >= 0 )
            return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 48));
        }
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
