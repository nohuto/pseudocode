/*
 * XREFs of _lambda_510fd299e5c2fbd0d39258e09ede6f8c_::operator() @ 0x180195A10
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_510fd299e5c2fbd0d39258e09ede6f8c__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180197310 (std--_Func_impl_no_alloc__lambda_510fd299e5c2fbd0d39258e09ede6f8c__void_unsigned_lo_ea_180197310.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180003B9C (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004B064 (-LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x1800B27E8 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_510fd299e5c2fbd0d39258e09ede6f8c_::operator()(__int64 a1, int a2, __m128i *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  _QWORD *v12; // rax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  __int16 v15; // [rsp+40h] [rbp-28h]

  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 4096LL) )
  {
    v14 = *(_QWORD *)v6;
    v15 = 2 * *(_WORD *)(v6 + 8);
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v5,
      (int)&unk_1803E5408,
      v6,
      v7,
      (__int64)&v13,
      &v14);
  }
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(
         a3->m128i_i64[0],
         _mm_srli_si128(*a3, 8).m128i_i64[0],
         L"WinHttpSecureFailureDetails",
         27LL) )
  {
    SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v8,
                               v9,
                               v10);
    ++*((_DWORD *)SevilleEventlogManager + 8);
    *((_DWORD *)SevilleEventlogManager + 9) = a2;
  }
  else
  {
    v12 = std::wstring::wstring(&v14, a3);
    Microsoft::Diagnostics::BlackBox::LogHttpEvent((__int64)&xmmword_180458A50, (__int64)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
  }
}
