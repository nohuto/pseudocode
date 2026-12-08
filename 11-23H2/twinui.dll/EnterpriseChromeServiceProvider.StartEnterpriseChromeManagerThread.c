/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rsi
  unsigned int LastError; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  IUnknown *v7; // rax
  int v8; // eax
  IUnknown *v9; // rax
  int v10; // eax
  HANDLE EventW; // rbx
  const char *v12; // r9
  char *v13; // rcx
  __int64 v14; // rdx
  char *v15; // rcx
  IUnknown *v17; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  _FILETIME v19; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v20; // [rsp+70h] [rbp+40h] BYREF
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v21; // [rsp+78h] [rbp+48h] BYREF

  v2 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[3] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v21 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    v5 = 2147942414LL;
    v6 = 184LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)v5);
LABEL_26:
    CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(&v21);
    return LastError;
  }
  v7 = (IUnknown *)*((_QWORD *)this + 19);
  v19.dwLowDateTime = 2;
  v20 = v7;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v20,
         &v19);
  LastError = v8;
  if ( v8 < 0 )
  {
    v6 = 186LL;
LABEL_8:
    v5 = (unsigned int)v8;
    goto LABEL_9;
  }
  v9 = (IUnknown *)*((_QWORD *)this + 20);
  v19.dwLowDateTime = 2;
  v20 = v9;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3 + 2);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3 + 2,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v20,
         &v19);
  LastError = v8;
  if ( v8 < 0 )
  {
    v6 = 187LL;
    goto LABEL_8;
  }
  v20 = (IUnknown *)((char *)this + 88);
  if ( this != (EnterpriseChromeServiceProvider *)-88LL )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 8LL))((char *)this + 88);
  }
  v19.dwLowDateTime = 2;
  v17 = (IUnknown *)((char *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v3 + 1);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          v3 + 1,
          &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
          &v17,
          &v19);
  LastError = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v10);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_26;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v13 = (char *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v13);
  }
  *((_QWORD *)this + 29) = EventW;
  if ( !EventW )
  {
    v14 = 193LL;
LABEL_24:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v14,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v12);
    goto LABEL_25;
  }
  v3[3] = (__int64)EventW;
  v21 = 0LL;
  if ( !SHCreateThread(
          (LPTHREAD_START_ROUTINE)EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc,
          v3,
          8u,
          0LL) )
  {
    v15 = (char *)*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = 0LL;
    if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v15);
    }
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3);
    v14 = 202LL;
    goto LABEL_24;
  }
  *((_BYTE *)this + 226) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return 0LL;
}
