/*
 * XREFs of ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEB_W1@Z @ 0x1801FC230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180167D4C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     wil::scope_exit__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___ @ 0x1801F5558 (wil--scope_exit__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___.c)
 *     _lambda_74afa35446d179c51bc1d33b6e3bff04_::_lambda_74afa35446d179c51bc1d33b6e3bff04_ @ 0x1801F56D4 (_lambda_74afa35446d179c51bc1d33b6e3bff04_--_lambda_74afa35446d179c51bc1d33b6e3bff04_.c)
 *     wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___ @ 0x1801F5BB0 (wil--details--lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___--_lambda_call__lambda_123b.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801F5FE4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU-$integral_const.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802031AC (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802090F4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ExtractReport(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        REPORT_STORE_TYPES a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  int ApiSession; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int ReportFiles; // eax
  unsigned int v20; // ebx
  void *v21; // [rsp+30h] [rbp-38h] BYREF
  PVOID phReportStore; // [rsp+38h] [rbp-30h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  __int64 v24; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v25[24]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v8 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a4 && a5 )
      {
        v21 = 0LL;
        v11 = lambda_74afa35446d179c51bc1d33b6e3bff04_::_lambda_74afa35446d179c51bc1d33b6e3bff04_(&v24, (__int64)&v21);
        wil::scope_exit__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25, v11);
        v13 = Microsoft::Diagnostics::UtcApiManager::ImpersonateIfNonAdmin(v12, &v21);
        v14 = v13;
        if ( v13 >= 0 )
        {
          phReportStore = 0LL;
          v15 = WerStoreOpen(a3, &phReportStore);
          v16 = v15;
          if ( v15 >= 0 )
          {
            v23 = 0LL;
            v17 = WerpLoadReport(phReportStore, a4, &v23, 0LL, 0);
            v18 = v17;
            if ( v17 >= 0 )
            {
              ReportFiles = WerpExtractReportFiles(v23, a5, 0LL);
              v20 = ReportFiles;
              if ( ReportFiles >= 0 )
              {
                wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
                wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
                wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x14EE,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)ReportFiles);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
                wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
                wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
                result = v20;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x14ED,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v17);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
              wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
              wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
              result = v18;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14EA,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v15);
            wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
            wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
            result = v16;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14E7,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v13);
          wil::details::lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___::_lambda_call__lambda_123b8b8b4fa1b16996c45a8d2d8ec454___((__int64)v25);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14D2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14CE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14F2,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
