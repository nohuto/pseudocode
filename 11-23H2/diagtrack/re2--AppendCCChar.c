/*
 * XREFs of re2::AppendCCChar @ 0x1802DA300
 * Callers:
 *     re2::AppendCCRange @ 0x1802DA444 (re2--AppendCCRange.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800AE3E0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1803418F8 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AppendCCChar(_QWORD *Src, int a2)
{
  char v2; // bl
  _QWORD *v4; // rax
  size_t v5; // r8
  const char *v6; // rdx
  char *v7[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = a2;
  if ( (unsigned int)(a2 - 32) <= 0x5E )
  {
    if ( strchr("[]^-\\", a2) )
      std::string::append(Src, "\\", 1uLL);
    std::string::append(Src, 1uLL, v2);
    return;
  }
  switch ( a2 )
  {
    case 9:
      v6 = "\\t";
      goto LABEL_20;
    case 10:
      v6 = "\\n";
      goto LABEL_20;
    case 12:
      v6 = "\\f";
      goto LABEL_20;
    case 13:
      v6 = "\\r";
LABEL_20:
      std::string::append(Src, v6, 2uLL);
      return;
  }
  if ( a2 >= 256 )
  {
    v4 = (_QWORD *)re2::StringPrintf(v7, "\\x{%x}", a2);
    v5 = v4[2];
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
  }
  else
  {
    v4 = (_QWORD *)re2::StringPrintf(v7, "\\x%02x", a2);
    v5 = v4[2];
    if ( v4[3] >= 0x10uLL )
      v4 = (_QWORD *)*v4;
  }
  std::string::append(Src, v4, v5);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
}
