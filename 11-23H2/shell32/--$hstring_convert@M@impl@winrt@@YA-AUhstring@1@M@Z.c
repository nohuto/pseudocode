/*
 * XREFs of ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x180167D94
 * Callers:
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x18016830C (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x180167508 (--$_Floating_to_chars@$00M@std@@YA-AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1802D4FE8 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

__int64 __fastcall winrt::impl::hstring_convert<float>(__int64 a1, float a2)
{
  char *v3; // rcx
  char *i; // rdx
  __int16 v5; // ax
  _QWORD v7[3]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v9[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v10[64]; // [rsp+70h] [rbp+7h] BYREF

  v7[0] = a1;
  std::_Floating_to_chars<1,float>((__int64)v7, v8, v9, a2);
  v3 = v10;
  for ( i = v8; i != (char *)v7[0]; v3 += 2 )
  {
    v5 = *i++;
    *(_WORD *)v3 = v5;
  }
  v7[0] = v10;
  v7[1] = (v3 - v10) >> 1;
  winrt::hstring::hstring(a1, v7);
  return a1;
}
