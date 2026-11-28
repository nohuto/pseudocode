/*
 * XREFs of _lambda_f28632f333bc7426fbe2c248808ff5ed_::operator() @ 0x1801EA460
 * Callers:
 *     ?UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z @ 0x1801FEAF0 (-UpdateDailyUploadQuota@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WK@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F940 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f28632f333bc7426fbe2c248808ff5ed_::operator()(Microsoft::Diagnostics::ApiServer **a1)
{
  const char *v2; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::ApiServer *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // esi
  __int64 **TenantManager; // rax
  __int64 v14; // rdx
  int Tenant; // eax
  unsigned int v16; // edi
  __int64 v17; // rdi
  unsigned int v18; // ebx
  _BYTE v19[16]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      (Microsoft::Diagnostics::ApiServer *)((char *)*a1 + 56));
    if ( v19[8] )
    {
      v4 = a1[1];
      v5 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 )
      {
        *(_QWORD *)&v20 = *(_QWORD *)v4;
        v6 = -1LL;
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)(v5 + 2 * v7) );
        *((_QWORD *)&v20 + 1) = v7;
        *(_OWORD *)v21 = *(_OWORD *)&off_180334530;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v20, v21)
          || (v11 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(*a1), v12 = v11, v11 >= 0) )
        {
          v23 = 0LL;
          TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v8,
                                        v9,
                                        v10);
          v14 = *(_QWORD *)a1[1];
          *(_QWORD *)&v20 = v14;
          do
            ++v6;
          while ( *(_WORD *)(v14 + 2 * v6) );
          *((_QWORD *)&v20 + 1) = v6;
          *(_OWORD *)v21 = v20;
          Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v21, &v23);
          v16 = Tenant;
          if ( Tenant >= 0 )
          {
            v17 = v23;
            if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23) )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, *(unsigned int *)a1[2]);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              result = 0LL;
            }
            else
            {
              v18 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xDE4,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x490);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              result = v18;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDDC,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)Tenant);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            result = v16;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD8,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v11);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDD2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDCD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xDE8,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v2);
    return (unsigned int)v23;
  }
  return result;
}
