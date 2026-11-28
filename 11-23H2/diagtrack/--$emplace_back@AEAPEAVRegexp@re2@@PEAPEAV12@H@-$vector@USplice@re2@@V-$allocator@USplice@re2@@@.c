/*
 * XREFs of ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA?A_TAEAPEAVRegexp@re2@@$$QEAPEAPEAV23@$$QEAH@Z @ 0x1802CB7BC
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CE924 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CEB30 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CECF0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1802CB50C (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 */

char *__fastcall std::vector<re2::Splice>::emplace_back<re2::Regexp * &,re2::Regexp * *,int>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // r9d
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 == *(_QWORD *)(a1 + 16) )
    return std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
             (char **)a1,
             v5,
             a2,
             a3,
             a4);
  v6 = *a2;
  v7 = *a3;
  v8 = *a4;
  *(_DWORD *)(v5 + 20) = -1;
  *(_QWORD *)v5 = v6;
  *(_QWORD *)(v5 + 8) = v7;
  *(_DWORD *)(v5 + 16) = v8;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 24;
  return result;
}
