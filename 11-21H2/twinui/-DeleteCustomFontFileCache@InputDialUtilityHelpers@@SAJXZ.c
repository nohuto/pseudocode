/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180074A84
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run @ 0x180074880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180074C50 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800755F8 (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180075690 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180290A80 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180290C9C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 InputDialUtilityHelpers::DeleteCustomFontFileCache(void)
{
  const char *v0; // r9
  HSTRING v1; // rbx
  int ActivationFactory; // eax
  int LastError; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v22[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"DeleteFontFileCacheActivity");
  v21[0] = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v21);
  memset_0(v22, 0, 0x208uLL);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(
                        L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Te"
                         "mpState\\DialCustomFonts",
                        v22,
                        260LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                  v0);
    goto LABEL_10;
  }
  v17 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.StorageFolder", 0x1Du, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v1 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  ActivationFactory = RoGetActivationFactory(v1, &GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &v17);
  LastError = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_9;
  }
  v16 = 0LL;
  v4 = v17;
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&string,
    (const WCHAR *)v22);
  v6 = v5(v4, string, &v16);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  v15 = 0LL;
  v7 = v16;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(v7);
  if ( LastError >= 0 )
  {
    LastError = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v15);
    if ( LastError >= 0 )
    {
      v18 = 0LL;
      v9 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v15, &v18);
      LastError = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v9);
LABEL_24:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        goto LABEL_7;
      }
      v14 = 0LL;
      v10 = v18;
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      v12 = v11(v10, &v14);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v12 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                v14,
                0xFFFFFFFFLL);
        LastError = v12;
        if ( v12 >= 0 )
        {
          wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
          LastError = 0;
          goto LABEL_23;
        }
        v13 = 39LL;
      }
      else
      {
        v13 = 37LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      goto LABEL_24;
    }
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_10:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v21);
  return (unsigned int)LastError;
}
