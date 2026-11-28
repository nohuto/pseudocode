/*
 * XREFs of ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x18027CD0C
 * Callers:
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027D09C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1801C254C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@_K@Z @ 0x18027CDC4 (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<char>(_QWORD *Src, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *v5; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  v5 = Src;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31C,
      (int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v7 = 0LL;
  while ( 1 )
  {
    v8 = std::string::find<std::string_view,0>(Src, a2, v7);
    v9 = v8;
    if ( v8 == -1LL )
      return 0LL;
    try
    {
      std::string::replace(v5, v8, *(_QWORD *)(v4 + 8), *(char **)a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
      v7 = v9 + *(_QWORD *)(a3 + 8);
      a2 = v4;
      Src = v5;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x331,
                             (__int64)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                             v10);
    }
  }
}
