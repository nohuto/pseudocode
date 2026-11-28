/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180064C70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run @ 0x180042A20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB08 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180065118 (--$-0$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@AEAA@U-$integral_constant@D$0.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800651C8 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180065298 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A7F48 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 */

// Hidden C++ exception states: #wind=7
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
  DWORD v10; // edx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[320]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v25[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::DeleteFontFileCacheActivity(v24);
  memset_0(v25, 0, 0x208uLL);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(
                        L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Te"
                         "mpState\\DialCustomFonts",
                        v25,
                        260LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                  v0);
    goto LABEL_12;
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
  }
  else
  {
    v18 = 0LL;
    v4 = v17;
    v5 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)v25);
    v6 = v5(v4, string, &v18);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v19 = 0LL;
      v7 = v18;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
      LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(v7);
      if ( LastError >= 0 )
        LastError = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v7 + 64LL))(
                      v7,
                      &v19);
      if ( LastError >= 0 )
      {
        v20 = 0LL;
        v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
        v12 = **v19;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        v13 = v12(v11, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v20);
        LastError = v13;
        if ( v13 >= 0 )
        {
          v21 = 0LL;
          v15 = v20;
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 64LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          v9 = v16(v15, &v21);
          LastError = v9;
          if ( v9 >= 0 )
          {
            v9 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                   v21,
                   0xFFFFFFFFLL);
            LastError = v9;
            if ( v9 >= 0 )
            {
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v24,
                v10);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              LastError = 0;
              goto LABEL_12;
            }
            v14 = 39LL;
          }
          else
          {
            v14 = 37LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
            (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_12:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v24);
  return (unsigned int)LastError;
}
