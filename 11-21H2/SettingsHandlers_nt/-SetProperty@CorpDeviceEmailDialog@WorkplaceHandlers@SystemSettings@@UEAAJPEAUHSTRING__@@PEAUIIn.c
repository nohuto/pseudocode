/*
 * XREFs of ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180168EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069978 (-TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069A2C (-TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::SetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // edi
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  PCWSTR v12; // rax
  const WCHAR *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  PCWSTR v16; // rax
  const WCHAR *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  PCWSTR v20; // rax
  const WCHAR *v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING *); // rdi
  PCWSTR v24; // rax
  const WCHAR *v25; // rax
  __int64 v26; // rcx
  __int64 v28; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v28 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v28);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"CorpDeviceEmailDialogInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v10 = v28;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = v11(v10, &string);
      if ( v8 >= 0 )
      {
        v12 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)this + 33,
               (__int64)v12,
               0xFFFFFFFFFFFFFFFFuLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(
          (_QWORD *)this + 33,
          asc_1802C48C0);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(
          (__int64)this + 264,
          asc_1802C48C0);
      }
LABEL_17:
      WindowsDeleteString(string);
      goto LABEL_20;
    }
    v13 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v13, -1, L"CorpDeviceEmailDialogServerInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v14 = v28;
      v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = v15(v14, &string);
      if ( v8 >= 0 )
      {
        v16 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)this + 36,
               (__int64)v16,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"CorpDeviceEmailDialogDomainUserInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v18 = v28;
      v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = v19(v18, &string);
      if ( v8 >= 0 )
      {
        v20 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)this + 44,
               (__int64)v20,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"CorpDeviceEmailDialogDomainUserPasswordInputBox", -1, 0) == 2 )
    {
      string = 0LL;
      v22 = v28;
      v23 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = v23(v22, &string);
      if ( v8 >= 0 )
      {
        v24 = WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)this + 47,
               (__int64)v24,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_17;
    }
    v25 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v25, -1, L"TriggerCancel", -1, 0) == 2 )
    {
      *(_WORD *)((char *)this + 331) = 256;
      *((_DWORD *)this + 78) = 16842752;
      *(_WORD *)((char *)this + 317) = 0;
      *((_BYTE *)this + 316) = 0;
      *((_QWORD *)this + 40) = 0LL;
      *((_WORD *)this + 164) = 0;
      *((_BYTE *)this + 330) = 0;
    }
  }
LABEL_20:
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v8;
}
