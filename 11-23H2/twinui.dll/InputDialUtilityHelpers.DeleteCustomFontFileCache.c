/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run
 * Callees:
 *     ??$?0$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputDialUtilityHelpers::DeleteCustomFontFileCache(__int64 a1, char a2)
{
  const char *v2; // r9
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  int LastError; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, _QWORD); // rdi
  int v8; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // edx
  __int64 v11; // r8
  int v13; // eax
  int v14; // edx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v21; // r8
  __int64 v22; // [rsp+20h] [rbp-E0h] BYREF
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v29[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::DeleteFontFileCacheActivity(v29, a2);
  memset_0(v30, 0, 0x208uLL);
  if ( !(unsigned int)SHExpandEnvironmentStringsW(
                        (__int64)L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2t"
                                  "xyewy\\TempState\\DialCustomFonts",
                        (__int64)v30,
                        260LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16,
                  (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                  v2);
    goto LABEL_12;
  }
  v22 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.StorageFolder", 0x1Du, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v3 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v3,
                        (__int64)&GUID_08f327ff_85d5_48b9_aee9_28511e339f9f,
                        (__int64)&v22);
  LastError = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  else
  {
    v23 = 0LL;
    v6 = v22;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v22 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, v30);
    v8 = v7(v6, string, &v23);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      v24 = 0LL;
      v9 = v23;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
      LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
                    v9,
                    v10,
                    v11);
      if ( LastError >= 0 )
      {
        LastError = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v9)[8])(
                      v9,
                      &v24);
      }
      if ( LastError >= 0 )
      {
        v25 = 0LL;
        v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v16 = **v24;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        v17 = v16(v15, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v25);
        LastError = v17;
        if ( v17 >= 0 )
        {
          v26 = 0LL;
          v19 = v25;
          v20 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v25 + 64LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          v13 = v20(v19, &v26);
          LastError = v13;
          if ( v13 >= 0 )
          {
            v13 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                    v26,
                    0xFFFFFFFF,
                    v21);
            LastError = v13;
            if ( v13 >= 0 )
            {
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                v29,
                v14);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              LastError = 0;
              goto LABEL_12;
            }
            v18 = 39LL;
          }
          else
          {
            v18 = 37LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            34LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
            (const char *)(unsigned int)v17);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_12:
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)v29);
  return (unsigned int)LastError;
}
