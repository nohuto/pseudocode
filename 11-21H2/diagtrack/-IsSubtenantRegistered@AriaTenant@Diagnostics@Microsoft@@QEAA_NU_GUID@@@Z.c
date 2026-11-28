/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18015817C
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802CB3B4 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x180158344 (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  const char *v5; // r9
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 *v15; // rcx
  _QWORD *v16; // rsi
  _QWORD *v17; // rbx
  bool v18; // bl
  __m128i v19; // [rsp+28h] [rbp-39h] BYREF
  __int128 v20; // [rsp+38h] [rbp-29h] BYREF
  char *v21; // [rsp+48h] [rbp-19h]
  __int64 v22[4]; // [rsp+50h] [rbp-11h] BYREF
  __int16 Src[16]; // [rsp+70h] [rbp+Fh] BYREF
  int v24; // [rsp+90h] [rbp+2Fh]
  __int64 v25; // [rsp+98h] [rbp+37h]

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v21 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, (__int64)a2, 0);
  v19.m128i_i64[0] = (__int64)&LocaleName;
  v19.m128i_i64[1] = 0LL;
  *(_QWORD *)&v20 = L"-";
  *((_QWORD *)&v20 + 1) = 1LL;
  LOBYTE(v5) = 1;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v22, &v20, &v19, v5) >= 0 )
  {
    std::wstring::wstring(Src, &LocaleName);
    v24 = 0x200000;
    v25 = 0LL;
    v19 = *(__m128i *)&off_180336F88;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v7, v8);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-", v10, v11);
    v15 = v22;
    if ( v22[3] >= 8uLL )
      v15 = (__int64 *)v22[0];
    v19.m128i_i64[0] = (__int64)v15;
    v19.m128i_i64[1] = v22[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v19, v13, v14);
    v16 = (_QWORD *)*((_QWORD *)this + 76);
    v19.m128i_i64[0] = (__int64)Src;
    v17 = (_QWORD *)*v16;
    *(_QWORD *)&v20 = *v16;
    while ( v17 != v16
         && !(unsigned __int8)lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
                                &v19,
                                v17 + 4) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v20);
      v17 = (_QWORD *)v20;
    }
    v18 = v17 != *((_QWORD **)this + 76);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    _Mtx_unlock(v4);
    return v18;
  }
  else
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    _Mtx_unlock(v4);
    return 0;
  }
}
