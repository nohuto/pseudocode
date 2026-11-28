/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B8B30
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18007F098 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x1800B9170 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     swprintf_s @ 0x18017A3FC (swprintf_s.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x180195758 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(__int64 a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  __int16 v4; // di
  signed int v5; // r15d
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int16 *p_Src_8; // rax
  int v12; // eax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned __int64 v21; // rdx
  wchar_t *v22; // rcx
  unsigned __int64 v23; // rdx
  wchar_t *v24; // rcx
  wchar_t *v25; // rax
  __int128 *v26; // rax
  __m128i v27; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D8h]
  wchar_t *Format[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h]
  unsigned __int64 Src; // [rsp+50h] [rbp-B8h]
  __int128 Src_8; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Buffer[8]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v38; // [rsp+248h] [rbp+140h]
  __int64 v39; // [rsp+258h] [rbp+150h]
  __int16 v40; // [rsp+260h] [rbp+158h]

  Format[0] = (wchar_t *)a1;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  DynamicTimeZoneInformation = GetDynamicTimeZoneInformation(&pTimeZoneInformation);
  Bias = pTimeZoneInformation.Bias;
  if ( DynamicTimeZoneInformation == 2 )
  {
    Bias = pTimeZoneInformation.DaylightBias + pTimeZoneInformation.Bias;
  }
  else if ( DynamicTimeZoneInformation == 1 )
  {
    Bias = pTimeZoneInformation.StandardBias + pTimeZoneInformation.Bias;
  }
  v4 = 43;
  if ( Bias >= 0 )
    v4 = 45;
  v5 = abs32(Bias);
  v6 = v5 / 60;
  v7 = v5 % 60;
  v8 = 7LL;
  *((_QWORD *)&v33 + 1) = 7LL;
  *(_QWORD *)&v33 = 0LL;
  LOWORD(Src_8) = 0;
  LODWORD(v34) = 0x200000;
  v35 = 0LL;
  std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(&Src_8);
  v9 = 0LL;
  *(_QWORD *)&v33 = 0LL;
  v10 = v35;
  if ( v35 )
    goto LABEL_32;
  if ( *((_QWORD *)&v33 + 1) )
  {
    *(_QWORD *)&v33 = 1LL;
    p_Src_8 = (__int16 *)&Src_8;
    if ( *((_QWORD *)&v33 + 1) >= 8uLL )
      p_Src_8 = (__int16 *)Src_8;
    *p_Src_8 = v4;
    p_Src_8[1] = 0;
  }
  else
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(&Src_8);
  }
  while ( 1 )
  {
    v27.m128i_i8[8] = 1;
    v4 = 2;
    *(__int32 *)((char *)&v27.m128i_i32[2] + 2) = 2;
    v27.m128i_i16[7] = 32;
    WORD1(v34) = 48;
    v35 = 2LL;
    *(_OWORD *)Buffer = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    Src = v8;
    v30 = 3LL;
    LODWORD(Format[0]) = *(_DWORD *)L"%ld";
    HIDWORD(Format[0]) = aLd[2];
    if ( (_WORD)v34 == 1 )
    {
      WORD2(Format[0]) = 88;
    }
    else if ( (_WORD)v34 == 2 )
    {
      WORD2(Format[0]) = 111;
    }
    v12 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)Format, v6, v27.m128i_i64[1]);
    v6 = 4096;
    if ( v12 == -1 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
    }
    else
    {
      v27.m128i_i64[1] = (__int64)Buffer;
      v28 = v12;
      Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src_8, (__m128i *)&v27.m128i_u64[1], v13, v14);
      if ( Src >= 8 )
      {
        v21 = 2 * Src + 2;
        v22 = Format[0];
        if ( v21 >= 0x1000 )
        {
          v21 = 2 * Src + 41;
          v22 = (wchar_t *)*((_QWORD *)Format[0] - 1);
          if ( (unsigned __int64)((char *)Format[0] - (char *)v22 - 8) > 0x1F )
          {
            v25 = (wchar_t *)_o__invalid_parameter_noinfo_noreturn(v22, v21);
            __debugbreak();
            goto LABEL_30;
          }
        }
        operator delete(v22, v21);
      }
    }
    v27.m128i_i64[1] = (__int64)L":";
    v28 = 1LL;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src_8, (__m128i *)&v27.m128i_u64[1], v15, v16);
    v27.m128i_i8[8] = 1;
    *(__int32 *)((char *)&v27.m128i_i32[2] + 2) = 1;
    v27.m128i_i16[7] = 48;
    WORD1(v34) = 48;
    v35 = 2LL;
    *(_OWORD *)Buffer = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    Src = v8;
    v30 = 3LL;
    LODWORD(Format[0]) = *(_DWORD *)L"%ld";
    HIDWORD(Format[0]) = aLd[2];
    if ( (_WORD)v34 == 1 )
    {
      WORD2(Format[0]) = 88;
    }
    else
    {
      if ( (_WORD)v34 != 2 )
        goto LABEL_17;
      WORD2(Format[0]) = 111;
    }
    v8 = Src;
LABEL_17:
    v17 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)Format, v7, v27.m128i_i64[1]);
    if ( v17 == -1 )
      break;
    v27.m128i_i64[1] = (__int64)Buffer;
    v28 = v17;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src_8, (__m128i *)&v27.m128i_u64[1], v18, v19);
    if ( Src < 8 )
      goto LABEL_19;
    v23 = 2 * Src + 2;
    v24 = Format[0];
    v25 = Format[0];
    if ( v23 < 0x1000 )
    {
LABEL_25:
      operator delete(v24, v23);
      goto LABEL_19;
    }
LABEL_30:
    v23 += 39LL;
    v24 = (wchar_t *)*((_QWORD *)v24 - 1);
    if ( (unsigned __int64)((char *)v25 - (char *)v24 - 8) <= 0x1F )
      goto LABEL_25;
    _o__invalid_parameter_noinfo_noreturn(v24, v23);
    __debugbreak();
LABEL_32:
    if ( v10 > 1 )
    {
      std::wstring::append(&Src_8, v10 - 1, SWORD1(v34));
      v9 = v33;
    }
    if ( v9 >= *((_QWORD *)&v33 + 1) )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(&Src_8);
    }
    else
    {
      *(_QWORD *)&v33 = v9 + 1;
      v26 = &Src_8;
      if ( *((_QWORD *)&v33 + 1) >= 8uLL )
        v26 = (__int128 *)Src_8;
      *((_WORD *)v26 + v9) = v4;
      *((_WORD *)v26 + v9 + 1) = 0;
    }
    v35 = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Format);
LABEL_19:
  *(_OWORD *)a1 = Src_8;
  *(_OWORD *)(a1 + 16) = v33;
  return a1;
}
