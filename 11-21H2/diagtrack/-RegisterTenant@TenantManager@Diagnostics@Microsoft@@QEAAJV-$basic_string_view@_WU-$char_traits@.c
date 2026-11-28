/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800B0224
 * Callers:
 *     _lambda_6a3e038bff45e82f736e0e5398a882b1_::operator() @ 0x1800B04FC (_lambda_6a3e038bff45e82f736e0e5398a882b1_--operator().c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802822A8 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802822A8.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000DC74 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180071514 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        __int64 a1,
        __m128i *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // si
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  struct _Mtx_internal_imp_t *v12; // r15
  struct _Mtx_internal_imp_t *v13; // r15
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  int Tenant; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-78h]
  _DWORD v22[4]; // [rsp+40h] [rbp-58h] BYREF
  __m128i v23; // [rsp+50h] [rbp-48h] BYREF
  __m128i v24; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF

  try
  {
    v26 = 0LL;
    v8 = 0;
    v23 = *a2;
    if ( _mm_srli_si128(v23, 8).m128i_u64[0] < 6
      || (v24 = *(__m128i *)&off_1803341F0, (unsigned int)_o__wcsnicmp(v23.m128i_i64[0], L"P-ARIA", 6LL))
      || 6 != v24.m128i_i32[2] )
    {
      v24 = *a2;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v24, &v26);
      v18 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant,
          v21);
        return v18;
      }
      v11 = v26;
    }
    else
    {
      v24 = *(__m128i *)&off_1803341F0;
      v9 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v24, &v26);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v9,
          v21);
        return v10;
      }
      v11 = v26;
      v12 = (struct _Mtx_internal_imp_t *)(v26 + 8);
      v23.m128i_i64[0] = v26 + 8;
      std::_Mutex_base::lock((std::_Mutex_base *)(v26 + 8));
      v23.m128i_i8[8] = 1;
      v24 = *a2;
      v8 = Microsoft::Diagnostics::AriaTenant::AddSubtenant(v11, (__int64)&v24) != 0;
      _Mtx_unlock(v12);
    }
    v13 = (struct _Mtx_internal_imp_t *)(v11 + 8);
    v23.m128i_i64[0] = v11 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v11 + 8));
    v23.m128i_i8[8] = 1;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11) )
    {
      if ( !v8 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCE,
                (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA);
        _Mtx_unlock(v13);
        return v14;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, a3, a4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v23);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x10000LL) )
    {
      LODWORD(v26) = a4;
      v22[0] = a3;
      v23.m128i_i64[0] = a2->m128i_i64[0];
      v23.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        byte_1803AD9DA,
        v20,
        (__int64)v15,
        v23.m128i_i64,
        (__int64)v22,
        (__int64)&v26);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD6,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                     v15);
    return (unsigned int)v26;
  }
  return result;
}
