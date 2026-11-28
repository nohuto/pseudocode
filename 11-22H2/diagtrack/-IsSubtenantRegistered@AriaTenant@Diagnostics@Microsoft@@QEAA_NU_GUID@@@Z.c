/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18011D4EC
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801519C0 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18030A928 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18003C238 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F5B8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     _lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x18014C9BC (_lambda_7750febcf2ed7468d34ba6504c336812_--operator()_std--basic_string_wchar_t_std--char_traits.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  bool v5; // r14
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 *v15; // rsi
  __int64 v16; // rbx
  __m128i v18; // [rsp+28h] [rbp-39h] BYREF
  __int64 v19[3]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-11h] BYREF
  __int16 Src[16]; // [rsp+70h] [rbp+Fh] BYREF
  int v22; // [rsp+90h] [rbp+2Fh]
  __int64 v23; // [rsp+98h] [rbp+37h]

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v19[2] = (__int64)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, (__int64)a2, 0);
  v18.m128i_i64[0] = (__int64)&LocaleName;
  v5 = 0;
  v18.m128i_i64[1] = 0LL;
  v19[0] = (__int64)L"-";
  v19[1] = 1LL;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v20, (__int64)v19, &v18, 1) >= 0 )
  {
    std::wstring::wstring(Src, &LocaleName);
    v22 = 0x200000;
    v23 = 0LL;
    v18 = *(__m128i *)&off_180375918;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v18, v6, v7);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-", v9, v10);
    v14 = v20;
    if ( v20[3] >= 8uLL )
      v14 = (_QWORD *)v20[0];
    v18.m128i_i64[0] = (__int64)v14;
    v18.m128i_i64[1] = v20[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v18, v12, v13);
    v15 = (__int64 *)*((_QWORD *)this + 76);
    v18.m128i_i64[0] = (__int64)Src;
    v16 = *v15;
    v19[0] = *v15;
    while ( (__int64 *)v16 != v15
         && !(unsigned __int8)lambda_7750febcf2ed7468d34ba6504c336812_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
                                &v18,
                                v16 + 32) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v19);
      v16 = v19[0];
    }
    v5 = v16 != *((_QWORD *)this + 76);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  _Mtx_unlock(v4);
  return v5;
}
