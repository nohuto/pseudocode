/*
 * XREFs of ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18016EE28
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x1801678D4 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801652D8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MakeFileTokenFromPath(const WCHAR *a1, __int64 a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // r8d
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  unsigned __int64 v10; // r9
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v18; // r9
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v25; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v25 = a1;
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  string = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v27, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v24);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v7 = v24;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v24 + 48LL);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v25, v4);
    ActivationFactory = v8(v7, v9[1].Reserved.Reserved1, &v23);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v11 = v23;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
             v11,
             v12,
             v13);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v11)[8])(
               v11,
               &v21);
      if ( v5 < 0 )
      {
        v10 = (unsigned int)v5;
        v6 = 223LL;
        goto LABEL_6;
      }
      v27 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
        0x41u,
        0x40u);
      v14 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ActivationFactory = RoGetActivationFactory(v14, &GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, &v22);
      v5 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v15 = v22;
        v16 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v22 + 48LL);
        WindowsDeleteString(string);
        string = 0LL;
        ActivationFactory = v16(v15, v21, &string);
        v5 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                a2,
                                (__int64)StringRawBuffer,
                                0xFFFFFFFFFFFFFFFFuLL,
                                v18);
          v5 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v5 = 0;
            goto LABEL_18;
          }
          v6 = 227LL;
        }
        else
        {
          v6 = 226LL;
        }
      }
      else
      {
        v6 = 225LL;
      }
    }
    else
    {
      v6 = 222LL;
    }
  }
  else
  {
    v6 = 221LL;
  }
  v10 = (unsigned int)ActivationFactory;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)v10);
LABEL_18:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return (unsigned int)v5;
}
