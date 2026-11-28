/*
 * XREFs of ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x1802C72B0
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$_Try_emplace@PEAVRegexp@re2@@$$V@?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@_N@1@$$QEAPEAVRegexp@re2@@@Z @ 0x1802C6DB0 (--$_Try_emplace@PEAVRegexp@re2@@$$V@-$map@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allo.c)
 */

__int64 __fastcall std::map<re2::Regexp *,int>::operator[](__int64 a1, unsigned __int64 *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<re2::Regexp *,int>::_Try_emplace<re2::Regexp *,>(
                      (_QWORD *)qword_180459548,
                      (__int64)v3,
                      a2)
       + 40LL;
}
