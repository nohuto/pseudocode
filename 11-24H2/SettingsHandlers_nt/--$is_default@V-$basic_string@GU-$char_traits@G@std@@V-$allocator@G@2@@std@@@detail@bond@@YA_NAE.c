/*
 * XREFs of ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z @ 0x18024B944
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180244D4C (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serializer@V-$CompactB.c)
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180244DA8 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_180244DA8.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18005CF2C (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x180073C50 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 */

bool __fastcall bond::detail::is_default<std::wstring>(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int16 *v4; // rbx
  unsigned __int64 v5; // rdx
  int v6; // eax

  v2 = (_QWORD *)(a2 + 144);
  v3 = *(unsigned int *)(a1 + 16);
  v4 = (unsigned __int16 *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7uLL )
    v4 = *(unsigned __int16 **)a1;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v2, 0LL);
  v5 = -1LL;
  if ( v2[2] != -1LL )
    v5 = v2[2];
  if ( v2[3] > 7uLL )
    v2 = (_QWORD *)*v2;
  LOBYTE(v6) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v2, v5, v4, v3);
  return v6 == 0;
}
