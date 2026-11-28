/*
 * XREFs of ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801F76FC
 * Callers:
 *     ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x1801F7520 (-CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLev.c)
 *     ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x180200C80 (-GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180207FB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180147180 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180202620 (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802DB644 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 *     ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x1802DBC64 (-IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802DC1AC (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
        Microsoft::Diagnostics::UtcApiManager *this,
        enum tagDdqAccessLevel *a2)
{
  int RpcImpersonationToken; // eax
  Microsoft::Diagnostics::ApiServer *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  bool IsTestHookEnabled; // al
  _QWORD *v10; // rax
  Microsoft::Diagnostics::UtcApiManager *v11; // rcx
  bool v12[4]; // [rsp+28h] [rbp-19h] BYREF
  PackageOrigin v13; // [rsp+2Ch] [rbp-15h] BYREF
  void *v14; // [rsp+30h] [rbp-11h] BYREF
  __m128i v15; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp+7h] BYREF
  __m128i si128; // [rsp+58h] [rbp+17h]
  _QWORD v18[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_DWORD *)a2 = 0;
  v14 = 0LL;
  v16[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken((__int64)this, &v14, v16);
  v5 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    v13 = PackageOrigin_Unknown;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(v4, &v13);
    v5 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
    {
      v15 = *(__m128i *)&off_18037E890;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v15.m128i_i8);
      if ( v13 == PackageOrigin_Store || IsTestHookEnabled && (unsigned int)(v13 - 4) <= 1 )
      {
        v15 = *(__m128i *)&Microsoft::Diagnostics::ApiServer::k_capabilityName;
        v10 = std::wstring::wstring(v18, &v15);
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        v5 = RpcClientCapabilityCheck(v10);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
        if ( v5 < 0 )
        {
          v7 = (unsigned int)v5;
          v6 = 6160LL;
          goto LABEL_6;
        }
        if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v14) )
        {
          *(_DWORD *)a2 = 2;
        }
        else
        {
          *(_DWORD *)a2 = 1;
          v12[0] = 0;
          RpcImpersonationToken = Microsoft::Diagnostics::UtcApiManager::IsMultiUserAwareProcess(v11, v12);
          v5 = RpcImpersonationToken;
          if ( RpcImpersonationToken < 0 )
          {
            v6 = 6167LL;
            goto LABEL_5;
          }
          if ( v12[0] )
          {
            v5 = -2147024846;
            v7 = 2147942450LL;
            v6 = 6168LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v13 == PackageOrigin_Unknown )
      {
        v12[0] = 0;
        RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(&v14, v12);
        v5 = RpcImpersonationToken;
        if ( RpcImpersonationToken < 0 )
        {
          v6 = 6175LL;
          goto LABEL_5;
        }
        *(_DWORD *)a2 = v12[0] + 1;
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 6147LL;
  }
  else
  {
    v6 = 6143LL;
  }
LABEL_5:
  v7 = (unsigned int)RpcImpersonationToken;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v7);
LABEL_15:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
  return (unsigned int)v5;
}
