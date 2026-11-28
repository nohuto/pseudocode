/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002EA2C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180020DE0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180036490 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180036AC0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     swprintf_s @ 0x180169C7C (swprintf_s.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x1801899B4 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(__int64 a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  __int16 v4; // bx
  signed int v5; // r15d
  unsigned int v6; // edi
  unsigned int v7; // r15d
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  void **v10; // rax
  int v11; // eax
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  wchar_t *v14; // rcx
  char *v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r8
  void **v20; // rcx
  unsigned __int64 v21; // rdx
  wchar_t *v22; // rcx
  wchar_t *v23; // rax
  void *v25; // rbx
  void **v26; // rax
  wchar_t *Format[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  unsigned __int64 Src; // [rsp+68h] [rbp-A0h]
  void *Src_8[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+90h] [rbp-78h]
  char *v33; // [rsp+98h] [rbp-70h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t Buffer[8]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v36; // [rsp+268h] [rbp+160h]
  __int64 v37; // [rsp+278h] [rbp+170h]
  __int16 v38; // [rsp+280h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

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
  Src_8[0] = 0LL;
  v8 = 7LL;
  *((_QWORD *)&v31 + 1) = 7LL;
  *(_QWORD *)&v31 = 0LL;
  v32 = 0x200000;
  v33 = 0LL;
  std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src_8);
  v9 = 0LL;
  *(_QWORD *)&v31 = 0LL;
  if ( v33 )
  {
    if ( (unsigned __int64)v33 > 1 )
    {
      std::wstring::append(Src_8, (unsigned __int64)(v33 - 1), SHIWORD(v32));
      v9 = v31;
    }
    if ( v9 >= *((_QWORD *)&v31 + 1) )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src_8);
    }
    else
    {
      *(_QWORD *)&v31 = v9 + 1;
      v26 = Src_8;
      if ( *((_QWORD *)&v31 + 1) >= 8uLL )
        v26 = (void **)Src_8[0];
      *((_WORD *)v26 + v9) = v4;
      *((_WORD *)v26 + v9 + 1) = 0;
    }
    v33 = 0LL;
  }
  else if ( *((_QWORD *)&v31 + 1) )
  {
    *(_QWORD *)&v31 = 1LL;
    v10 = Src_8;
    if ( *((_QWORD *)&v31 + 1) >= 8uLL )
      v10 = (void **)Src_8[0];
    *(_WORD *)v10 = v4;
    *((_WORD *)v10 + 1) = 0;
  }
  else
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src_8);
  }
  HIWORD(v32) = 48;
  v33 = (char *)2;
  *(_OWORD *)Buffer = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0;
  Src = 7LL;
  v28 = 3LL;
  LODWORD(Format[0]) = *(_DWORD *)L"%ld";
  HIDWORD(Format[0]) = aLd[2];
  if ( (_WORD)v32 == 1 )
  {
    WORD2(Format[0]) = 88;
  }
  else if ( (_WORD)v32 == 2 )
  {
    WORD2(Format[0]) = 111;
  }
  v11 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)Format, v6);
  v12 = 4096LL;
  if ( v11 != -1 )
    Microsoft::Diagnostics::WideStringStream::AppendString(Src_8);
  if ( Src < 8 )
  {
LABEL_18:
    v15 = v33;
    v16 = (__int64)v33;
    if ( (unsigned __int64)v33 <= 1 )
      v16 = 1LL;
    v12 = v31;
    v17 = v31 + v16;
    v18 = (v17 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v18 <= v17 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v33);
    v19 = *((_QWORD *)&v31 + 1);
    if ( (unsigned __int64)v31 > v18 )
      goto LABEL_28;
    if ( *((_QWORD *)&v31 + 1) >= v18 )
    {
      if ( *((_QWORD *)&v31 + 1) == v18 || v18 >= 8 || *((_QWORD *)&v31 + 1) < 8uLL )
        goto LABEL_28;
      v25 = Src_8[0];
      memcpy_0(Src_8, Src_8[0], 2 * v31 + 2);
      std::_Deallocate<16,0>(v25, 2LL * *((_QWORD *)&v31 + 1) + 2);
      v19 = 7LL;
      *((_QWORD *)&v31 + 1) = 7LL;
      v12 = v31;
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  v13 = 2 * Src + 2;
  v14 = Format[0];
  if ( v13 < 0x1000
    || (v14 = (wchar_t *)*((_QWORD *)Format[0] - 1),
        v13 = 2 * Src + 41,
        (unsigned __int64)((char *)Format[0] - (char *)v14 - 8) <= 0x1F) )
  {
    operator delete(v14, v13);
    goto LABEL_18;
  }
  v23 = (wchar_t *)_o__invalid_parameter_noinfo_noreturn(v14, v13);
  __debugbreak();
  do
  {
    v22 = (wchar_t *)*((_QWORD *)v22 - 1);
    v21 += 39LL;
    if ( (unsigned __int64)((char *)v23 - (char *)v22 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v22, v21);
    __debugbreak();
LABEL_46:
    std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src_8);
    *(_QWORD *)&v31 = v12;
    v19 = *((_QWORD *)&v31 + 1);
LABEL_47:
    v15 = v33;
LABEL_28:
    if ( v15 )
    {
      if ( (unsigned __int64)v15 > 1 )
        std::wstring::append(Src_8, (unsigned __int64)(v15 - 1), SHIWORD(v32));
      std::wstring::append<std::wstring_view,0>(Src_8);
      v33 = 0LL;
    }
    else
    {
      v20 = Src_8;
      if ( v19 == v12 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
          Src_8,
          1LL);
      }
      else
      {
        *(_QWORD *)&v31 = v12 + 1;
        if ( v19 >= 8 )
          v20 = (void **)Src_8[0];
        *((_WORD *)v20 + v12) = asc_180392014[0];
        *((_WORD *)v20 + v12 + 1) = 0;
      }
    }
    HIWORD(v32) = 48;
    v33 = (char *)2;
    *(_OWORD *)Buffer = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    Src = v8;
    v28 = 3LL;
    LODWORD(Format[0]) = *(_DWORD *)L"%ld";
    HIDWORD(Format[0]) = aLd[2];
    if ( (_WORD)v32 == 1 )
    {
      WORD2(Format[0]) = 88;
LABEL_65:
      v8 = Src;
      goto LABEL_35;
    }
    if ( (_WORD)v32 == 2 )
    {
      WORD2(Format[0]) = 111;
      goto LABEL_65;
    }
LABEL_35:
    if ( swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)Format, v7) != -1 )
      Microsoft::Diagnostics::WideStringStream::AppendString(Src_8);
    if ( Src < 8 )
      goto LABEL_40;
    v21 = 2 * Src + 2;
    v22 = Format[0];
    v23 = Format[0];
  }
  while ( v21 >= 0x1000 );
  operator delete(v22, v21);
LABEL_40:
  *(_OWORD *)a1 = *(_OWORD *)Src_8;
  *(_OWORD *)(a1 + 16) = v31;
  return a1;
}
