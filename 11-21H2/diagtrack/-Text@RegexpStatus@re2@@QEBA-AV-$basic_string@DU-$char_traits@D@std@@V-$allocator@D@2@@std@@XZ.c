/*
 * XREFs of ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18028BAD4
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CodeText@RegexpStatus@re2@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4RegexpStatusCode@2@@Z @ 0x18028A760 (-CodeText@RegexpStatus@re2@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::RegexpStatus::Text(__int64 a1, __int64 a2)
{
  unsigned int v4; // edx
  _QWORD *v5; // rax
  size_t v6; // r8
  __int128 Src; // [rsp+28h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-38h]
  char *v10[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = *(_DWORD *)a1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)&v9 = 0LL;
    *((_QWORD *)&v9 + 1) = 15LL;
    LOBYTE(Src) = 0;
    v5 = re2::RegexpStatus::CodeText(v10, v4);
    v6 = v5[2];
    if ( v5[3] >= 0x10uLL )
      v5 = (_QWORD *)*v5;
    std::string::append(&Src, v5, v6);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
    std::string::append(&Src, ": ", 2uLL);
    std::string::append(&Src, *(const void **)(a1 + 8), *(_QWORD *)(a1 + 16));
    *(_OWORD *)a2 = Src;
    *(_OWORD *)(a2 + 16) = v9;
    *(_QWORD *)&v9 = 0LL;
    *((_QWORD *)&v9 + 1) = 15LL;
    LOBYTE(Src) = 0;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&Src);
  }
  else
  {
    re2::RegexpStatus::CodeText((_QWORD *)a2, v4);
  }
  return a2;
}
