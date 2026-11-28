/*
 * XREFs of ??$_Integral_to_string@GH@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x1804F7FEC
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804F8E40 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1802169BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x1804F808C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Integral_to_string<unsigned short,int>(char *a1, int a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  _BYTE v6[6]; // [rsp+52h] [rbp-16h] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v6);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v6) - 2;
    *(_WORD *)v3 = v4 + 45;
  }
  *((_QWORD *)a1 + 2) = v4;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = v4;
  if ( (_BYTE *)v3 != v6 )
    std::wstring::assign(a1, (const void *)v3, (__int64)&v6[-v3] >> 1);
  return a1;
}
