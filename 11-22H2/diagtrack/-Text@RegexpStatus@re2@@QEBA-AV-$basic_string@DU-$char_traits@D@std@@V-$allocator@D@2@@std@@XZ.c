/*
 * XREFs of ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802C8A18
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?CodeText@RegexpStatus@re2@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4RegexpStatusCode@2@@Z @ 0x1802C76F8 (-CodeText@RegexpStatus@re2@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall re2::RegexpStatus::Text(__int64 a1, __m128i *a2)
{
  unsigned int v4; // edx
  _QWORD *v5; // rax
  size_t v6; // r8
  __m128i Src; // [rsp+30h] [rbp-50h] BYREF
  __m128i si128; // [rsp+40h] [rbp-40h]
  char *v10[4]; // [rsp+50h] [rbp-30h] BYREF

  v4 = *(_DWORD *)a1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    Src.m128i_i64[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v5 = re2::RegexpStatus::CodeText(v10, v4);
    v6 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    std::string::append(&Src, v5, v6);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
    std::string::append(&Src, ": ", 2uLL);
    std::string::append(&Src, *(const void **)(a1 + 8), *(_QWORD *)(a1 + 16));
    *a2 = Src;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Src.m128i_i8[0] = 0;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&Src);
  }
  else
  {
    re2::RegexpStatus::CodeText(a2, v4);
  }
  return a2;
}
