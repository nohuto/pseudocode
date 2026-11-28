/*
 * XREFs of ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B6F90
 * Callers:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18005631C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B6F60 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18026D3A4 (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // r14
  wchar_t **v6; // rax
  unsigned __int64 v7; // xmm0_8
  unsigned __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  _BYTE *v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rcx
  _QWORD *v16; // rsi
  __m128i Src; // [rsp+20h] [rbp-88h]
  void *v18[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-68h]
  unsigned __int64 v20; // [rsp+48h] [rbp-60h]
  void *v21; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-40h]

  v3 = a3;
  LOBYTE(a3) = 1;
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v21, a2, a3);
  v19 = 0LL;
  v20 = 7LL;
  LOWORD(v18[0]) = 0;
  v6 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !v3 )
    v6 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  Src = *(__m128i *)v6;
  v7 = _mm_srli_si128(*(__m128i *)v6, 8).m128i_u64[0];
  if ( v7 > 7 )
  {
    v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v7 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v14 = v7 | 7;
      if ( (v7 | 7) < 0xA )
        v14 = 10LL;
      v15 = v14 + 1;
      if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_22;
    }
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v15);
    v19 = v7;
    v20 = v14;
    memcpy_0(v16, (const void *)Src.m128i_i64[0], 2 * v7);
    *((_WORD *)v16 + v7) = 0;
    v18[0] = v16;
  }
  else
  {
    v19 = v7;
    memmove_0(v18, (const void *)Src.m128i_i64[0], 2 * v7);
    *((_WORD *)v18 + v7) = 0;
  }
  std::operator+<wchar_t>(a1, v18, v5);
  if ( v20 >= 8 )
  {
    v9 = 2 * v20 + 2;
    v10 = v18[0];
    if ( v9 >= 0x1000 )
    {
      v9 = 2 * v20 + 41;
      v10 = (void *)*((_QWORD *)v18[0] - 1);
      if ( (unsigned __int64)((char *)v18[0] - (char *)v10 - 8) > 0x1F )
      {
        v13 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v10, v9);
LABEL_20:
        v11 += 39LL;
        v12 = (_QWORD *)*(v12 - 1);
        if ( (unsigned __int64)(v13 - (_BYTE *)v12 - 8) <= 0x1F )
          goto LABEL_11;
        _o__invalid_parameter_noinfo_noreturn(v12, v11);
LABEL_22:
        std::_Throw_bad_array_new_length();
      }
    }
    operator delete(v10, v9);
  }
  if ( v22 >= 8 )
  {
    v11 = 2 * v22 + 2;
    v12 = v21;
    v13 = v21;
    if ( v11 < 0x1000 )
    {
LABEL_11:
      operator delete(v12, v11);
      return a1;
    }
    goto LABEL_20;
  }
  return a1;
}
