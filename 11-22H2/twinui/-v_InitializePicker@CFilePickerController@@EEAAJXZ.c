/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180344320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032EA1C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x180337048 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x1803371E4 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180337344 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x180337580 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180337640 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x180337DE8 (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803380D0 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x180342468 (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x18034269C (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180346D68 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  int DefaultExtension; // ebx
  CFilePickerController *v4; // r14
  int v5; // eax
  int v6; // eax
  _QWORD *v7; // r15
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, PCWSTR); // rbx
  PCWSTR v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, PCWSTR); // rbx
  PCWSTR v19; // rax
  HSTRING v20; // rsi
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, PCWSTR); // rbx
  PCWSTR v23; // rax
  __int64 v25; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v26; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-48h]
  __int64 v28; // [rsp+40h] [rbp-40h]
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v31; // [rsp+58h] [rbp-28h] BYREF

  SHGetSetSettings(&v31, 2u, 0);
  *((_BYTE *)this + 265) = (unsigned __int8)(*(_BYTE *)&v31 & 2) >> 1;
  *((_BYTE *)this + 1048) = CFilePickerController::IsPickerRestricted(v2);
  DefaultExtension = 0;
  v4 = (CFilePickerController *)((char *)this - 48);
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    DefaultExtension = (*(__int64 (**)(void))(*(_QWORD *)v4 + 224LL))();
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v5 = **((_DWORD **)this + 32);
  if ( !v5 )
  {
    v8 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 48));
    v7 = (_QWORD *)((char *)this + 968);
    goto LABEL_37;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 48));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    v30 = 0LL;
    v7 = (_QWORD *)((char *)this + 968);
    v9 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
           &v30);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)this + 32);
      if ( *(_QWORD *)(v10 + 80) )
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 216LL))(v30);
      }
      else if ( !WindowsIsStringEmpty(*(HSTRING *)(v10 + 168)) )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                      *(HSTRING *)(*((_QWORD *)this + 32) + 168LL),
                                                      0LL);
        v13 = -1LL;
        do
          ++v13;
        while ( StringRawBuffer[v13] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v26, v12, StringRawBuffer, v13, v25, &v26);
        if ( v9 >= 0 )
        {
          v14 = *v7;
          v15 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 120LL);
          v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 168LL), 0LL);
          v9 = v15(v14, v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 48));
      if ( v9 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
          (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v30 + 232LL))(v30, ppv, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL)) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension((CFilePickerController *)((char *)this - 48), &v26);
      if ( DefaultExtension >= 0 )
      {
        if ( v26 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v26);
          if ( v27 > 1 && *v26 == 46 && v26[1] )
            DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 176LL))(*v7);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    else
    {
      v17 = *v7;
      v18 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 176LL);
      v19 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL), 0LL);
      DefaultExtension = v18(v17, v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_38;
  }
  if ( v6 != 2 )
    return (unsigned int)-2147418113;
  v7 = (_QWORD *)((char *)this + 968);
  if ( *((_QWORD *)this + 121) )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 48));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 129);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((struct IBackgroundActivator **)this + 129);
    if ( DefaultExtension >= 0 )
    {
      v8 = IUnknown_SetSite(*((IUnknown **)this + 129), (IUnknown *)this - 6);
LABEL_37:
      DefaultExtension = v8;
LABEL_38:
      if ( DefaultExtension >= 0 )
      {
        if ( !*v7 )
          return (unsigned int)CFilePickerController::InitDComp(v4);
        DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 48));
        if ( DefaultExtension >= 0 )
        {
          v20 = *(HSTRING *)(*((_QWORD *)this + 32) + 160LL);
          if ( WindowsIsStringEmpty(v20) )
            return (unsigned int)CFilePickerController::InitDComp(v4);
          v21 = *v7;
          v22 = *(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)*v7 + 144LL);
          v23 = WindowsGetStringRawBuffer(v20, 0LL);
          DefaultExtension = v22(v21, v23);
          if ( DefaultExtension >= 0 )
            return (unsigned int)CFilePickerController::InitDComp(v4);
        }
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
