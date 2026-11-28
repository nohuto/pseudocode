/*
 * XREFs of _lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator() @ 0x18006A35C
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180069908 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB178 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014C524 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator()(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // si
  _BYTE *v7; // rdi
  wchar_t *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  wchar_t *v13; // rdx
  unsigned __int64 v14; // rax
  _WORD *v15; // rax
  const wchar_t *v16; // rdx
  __m128i v17; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v18[4]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD Src[9]; // [rsp+50h] [rbp-19h] BYREF
  _WORD v20[3]; // [rsp+9Ah] [rbp+31h] BYREF

  v4 = a3;
  v7 = *(_BYTE **)(a1 + 8);
  if ( !*v7 )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(__int16 **)a1, L",", a3, a4);
  if ( *(_BYTE *)(a1 + 16) )
  {
    v13 = L"s:";
    if ( !v4 )
      v13 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(__int16 **)a1, v13, a3, a4);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      gslp::container_to_bytes<std::wstring_view>(&v17, a2);
      v14 = PiiHash(*(unsigned int *)(a1 + 20), &v17);
      v15 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v20, v14);
      std::wstring::wstring(v18, v15, v20);
      v16 = L"sd:";
      if ( !v4 )
        v16 = L"d:";
      v9 = (_QWORD *)std::operator+<wchar_t>(Src, v16, v18);
      v12 = v9[2];
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
    }
    else
    {
      v8 = L"s:";
      if ( !v4 )
        v8 = L"x:";
      std::wstring::wstring(v18, v8);
      v17 = *a2;
      v9 = Microsoft::Diagnostics::operator+(Src, (__int64)v18, &v17);
      v12 = v9[2];
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
    }
    v17.m128i_i64[0] = (__int64)v9;
    v17.m128i_i64[1] = v12;
    Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)a1, &v17, v10, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  *v7 = 0;
}
