/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800CCF0C
 * Callers:
 *     _lambda_869a20142edc1937db65fca444106717_::operator() @ 0x1801F7140 (_lambda_869a20142edc1937db65fca444106717_--operator().c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802BC630 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802BC630.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000D590 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CD318 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        __int64 **a1,
        __m128i *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // si
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rbx
  struct _Mtx_internal_imp_t *v14; // r15
  int Tenant; // eax
  unsigned int v16; // ebx
  struct _Mtx_internal_imp_t *v17; // r15
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  _DWORD v21[4]; // [rsp+40h] [rbp-58h] BYREF
  __m128i v22; // [rsp+50h] [rbp-48h] BYREF
  __m128i v23; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF

  try
  {
    v25 = 0LL;
    v8 = 0;
    v22 = *a2;
    if ( _mm_srli_si128(v22, 8).m128i_u64[0] < 6
      || (v23 = *(__m128i *)&off_180371CB8, (unsigned int)_o__wcsnicmp(v22.m128i_i64[0], L"P-ARIA", 6LL))
      || 6 != v23.m128i_i32[2] )
    {
      v23 = *a2;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v23, &v25);
      v16 = Tenant;
      if ( Tenant < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC2,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)Tenant);
        return v16;
      }
      v13 = v25;
    }
    else
    {
      v23 = *(__m128i *)&off_180371CB8;
      v9 = Microsoft::Diagnostics::TenantManager::GetTenant(a1, &v23, &v25);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
      v13 = v25;
      v14 = (struct _Mtx_internal_imp_t *)(v25 + 8);
      v22.m128i_i64[0] = v25 + 8;
      std::_Mutex_base::lock((std::_Mutex_base *)(v25 + 8));
      v22.m128i_i8[8] = 1;
      v23 = *a2;
      v8 = (unsigned __int8)Microsoft::Diagnostics::AriaTenant::AddSubtenant(v13, &v23) != 0;
      _Mtx_unlock(v14);
    }
    v17 = (struct _Mtx_internal_imp_t *)(v13 + 8);
    v22.m128i_i64[0] = v13 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v13 + 8));
    v22.m128i_i8[8] = 1;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13) )
    {
      if ( !v8 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xCE,
                (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                (const char *)0x4DA);
        _Mtx_unlock(v17);
        return v18;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, a3, a4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v22);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x10000LL) )
    {
      LODWORD(v25) = a4;
      v21[0] = a3;
      v22.m128i_i64[0] = a2->m128i_i64[0];
      v22.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        (int)&unk_1803FA9F1,
        v20,
        (__int64)v11,
        v22.m128i_i64,
        (__int64)v21,
        (__int64)&v25);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xD6,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                     v11);
    return (unsigned int)v25;
  }
  return result;
}
