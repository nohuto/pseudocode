/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x18003C65C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800209B8 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FF234 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FF234.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801056FC (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     _lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator() @ 0x180155904 (_lambda_c7d6a8263e8e5109a6deadd30ba8ca19_--operator().c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        char a4,
        char a5,
        unsigned int a6)
{
  _OWORD *v7; // rdi
  char v8; // r14
  __int128 *v9; // rsi
  char *v10; // r15
  char v11; // r13
  __int64 v12; // rbx
  _OWORD *v13; // rcx
  unsigned int v14; // edi
  _OWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __m128i v18; // xmm6
  unsigned int v19; // r12d
  unsigned __int64 v21; // rax
  _WORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // r8
  char v28; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD *v29; // [rsp+28h] [rbp-D8h] BYREF
  __m128i v30; // [rsp+30h] [rbp-D0h] BYREF
  __int128 *v31; // [rsp+40h] [rbp-C0h] BYREF
  char *v32; // [rsp+48h] [rbp-B8h]
  char v33; // [rsp+50h] [rbp-B0h]
  char v34; // [rsp+51h] [rbp-AFh]
  unsigned int v35; // [rsp+54h] [rbp-ACh]
  _OWORD *v36; // [rsp+60h] [rbp-A0h]
  __m128i v37; // [rsp+70h] [rbp-90h]
  __m128i v38; // [rsp+80h] [rbp-80h] BYREF
  char v39[16]; // [rsp+90h] [rbp-70h] BYREF
  char v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v41[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v42; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  _QWORD v46[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD Src[9]; // [rsp+110h] [rbp+10h] BYREF
  _WORD v48[3]; // [rsp+15Ah] [rbp+5Ah] BYREF

  v7 = a2;
  v36 = a2;
  v29 = a2;
  *(_QWORD *)&v42 = 0LL;
  si128.m128i_i64[1] = 7LL;
  si128.m128i_i64[0] = 0LL;
  v44 = 0x200000;
  v45 = 0LL;
  v28 = 1;
  if ( a4
    || (v8 = 0,
        (*(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v29, 0LL) & 0x1000) == 0) )
  {
    v8 = 1;
  }
  v9 = &v42;
  v31 = &v42;
  v10 = &v28;
  v32 = &v28;
  v33 = v8;
  v11 = a5;
  v34 = a5;
  v35 = a6;
  v12 = *a3;
  v13 = (_OWORD *)a3[1];
  v29 = v13;
  if ( (_OWORD *)v12 != v13 )
  {
    v14 = a6;
    v15 = v13;
    do
    {
      v16 = *(_QWORD *)(v12 + 16);
      if ( v16 )
      {
        v17 = v12;
        if ( *(_QWORD *)(v12 + 24) >= 8uLL )
          v17 = *(_QWORD *)v12;
        v37.m128i_i64[0] = v17;
        v37.m128i_i64[1] = v16;
        v18 = v37;
        v30 = v37;
        if ( !*v10 )
          Microsoft::Diagnostics::WideStringStream::operator<<(v9);
        if ( v8 )
        {
          Microsoft::Diagnostics::WideStringStream::operator<<(v9);
        }
        else
        {
          if ( v11 )
          {
            gslp::container_to_bytes<std::wstring_view>((__int64)&v38, v30.m128i_i64);
            v30 = v38;
            v21 = PiiHash(v14, &v30);
            v22 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v48, v21);
            std::wstring::wstring(v46, v22, v48);
            v23 = std::operator+<wchar_t>(Src, L"d:", v46);
            v30 = *(__m128i *)std::wstring::operator std::wstring_view(v23, v39);
          }
          else
          {
            std::wstring::wstring(v46, L"x:");
            v30 = v18;
            v26 = Microsoft::Diagnostics::operator+(Src, (__int64)v46, &v30);
            v30 = *(__m128i *)std::wstring::operator std::wstring_view(v26, v40);
          }
          Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)v9, &v30, v24, v25);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
        }
        *v10 = 0;
        v19 = 0;
        if ( *(_DWORD *)(v12 + 32) )
        {
          do
          {
            v30 = *(__m128i *)std::wstring::operator std::wstring_view(v12, v41);
            LOBYTE(v27) = 1;
            lambda_c7d6a8263e8e5109a6deadd30ba8ca19_::operator()(&v31, &v30, v27);
            ++v19;
          }
          while ( v19 < *(_DWORD *)(v12 + 32) );
          v14 = v35;
          v11 = v34;
          v8 = v33;
          v10 = v32;
          v9 = v31;
        }
        v15 = v29;
      }
      v12 += 40LL;
    }
    while ( (_OWORD *)v12 != v15 );
    v7 = v36;
  }
  *v7 = v42;
  v7[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v42) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v42);
  return v7;
}
