/*
 * XREFs of _lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator() @ 0x180155904
 * Callers:
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x18003C65C (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800209B8 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801056FC (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // si
  _BYTE *v7; // rdi
  wchar_t *v8; // rdx
  unsigned __int64 v9; // rax
  _WORD *v10; // rax
  const wchar_t *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  wchar_t *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __m128i v19; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v21[4]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD Src[9]; // [rsp+68h] [rbp-11h] BYREF
  _WORD v23[3]; // [rsp+B2h] [rbp+39h] BYREF

  v4 = a3;
  v7 = *(_BYTE **)(a1 + 8);
  if ( !*v7 )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(__int16 **)a1, L",", a3, a4);
  if ( *(_BYTE *)(a1 + 16) )
  {
    v8 = L"s:";
    if ( !v4 )
      v8 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(__int16 **)a1, v8, a3, a4);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 17) )
    {
      gslp::container_to_bytes<std::wstring_view>((__int64)&v19, a2);
      v9 = PiiHash(*(unsigned int *)(a1 + 20), (__int64)&v19);
      v10 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v23, v9);
      std::wstring::wstring(v21, v10, v23);
      v11 = L"sd:";
      if ( !v4 )
        v11 = L"d:";
      v12 = std::operator+<wchar_t>(Src, (__int64)v11, v21);
      v19 = *(__m128i *)std::wstring::operator std::wstring_view(v12, v20);
      Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)a1, &v19, v13, v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    else
    {
      v15 = L"s:";
      if ( !v4 )
        v15 = L"x:";
      std::wstring::wstring(v21, v15);
      v19 = *(__m128i *)a2;
      v16 = Microsoft::Diagnostics::operator+(Src, (__int64)v21, &v19);
      v19 = *(__m128i *)std::wstring::operator std::wstring_view(v16, v20);
      Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)a1, &v19, v17, v18);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  *v7 = 0;
}
