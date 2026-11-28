/*
 * XREFs of _lambda_0e5add633bc796b2ff997f222b5290d3_::operator() @ 0x18005B5E8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0e5add633bc796b2ff997f222b5290d3__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18005B5C0 (std--_Func_impl_no_alloc__lambda_0e5add633bc796b2ff997f222b5290d3__void_unsigned_long_std--basic.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180005090 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18005B720 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801373D4 (-LogHttpEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_0e5add633bc796b2ff997f222b5290d3_::operator()(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rax
  const wchar_t *v7; // rcx
  struct Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _DWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v12; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x1000) != 0
    && (qword_1803FB288 & 0x1000) == qword_1803FB288 )
  {
    v12.m128i_i64[0] = *(_QWORD *)a3;
    v12.m128i_i16[4] = 2 * *(_WORD *)(a3 + 8);
    v11[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      a1,
      byte_18039BD0A,
      a3,
      a4,
      (__int64)v11,
      v12.m128i_i64);
  }
  v12 = *(__m128i *)a3;
  v6 = _mm_srli_si128(v12, 8).m128i_u64[0];
  if ( v6 == 27 )
  {
    v7 = L"WinHttpSecureFailureDetails";
    v9 = v12.m128i_i64[0] - (_QWORD)L"WinHttpSecureFailureDetails";
    while ( *(const wchar_t *)((char *)v7 + v9) >= *v7 && *(const wchar_t *)((char *)v7 + v9) <= *v7 )
    {
      if ( v6 == 1 )
      {
        SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        ++*((_DWORD *)SevilleEventlogManager + 8);
        *((_DWORD *)SevilleEventlogManager + 9) = a2;
        return;
      }
      --v6;
      ++v7;
    }
  }
  v10 = std::wstring::wstring(&v12, a3);
  Microsoft::Diagnostics::BlackBox::LogHttpEvent(&unk_1804043A0, v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v12);
}
