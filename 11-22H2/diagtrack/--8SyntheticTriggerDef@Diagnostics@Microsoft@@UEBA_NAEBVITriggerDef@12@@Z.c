/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1802B30C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v3; // r11
  __int64 v4; // r8
  unsigned __int16 *v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    std::wstring::operator std::wstring_view((_QWORD *)(a2 + 16), v5);
    std::wstring::operator std::wstring_view((_QWORD *)(v4 + 16), v6);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6[0], v6[1], v5[0], (__int64)v5[1]) )
      return 1;
  }
  return v3;
}
