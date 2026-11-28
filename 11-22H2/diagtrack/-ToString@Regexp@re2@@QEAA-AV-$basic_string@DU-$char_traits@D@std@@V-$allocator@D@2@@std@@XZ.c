/*
 * XREFs of ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802DBF2C
 * Callers:
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CFF90 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802DAE40 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0?$Walker@H@Regexp@re2@@QEAA@XZ @ 0x1802C7028 (--0-$Walker@H@Regexp@re2@@QEAA@XZ.c)
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x1802C712C (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1802C8D28 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall re2::Regexp::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v5[6]; // [rsp+30h] [rbp-48h] BYREF
  char v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]
  _QWORD *v8; // [rsp+68h] [rbp-10h]

  *a2 = 0LL;
  a2[2] = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  re2::Regexp::Walker<int>::Walker<int>((__int64)v5);
  v5[0] = (__int64)&re2::ToStringWalker::`vftable';
  v8 = a2;
  v7 = 100000;
  re2::Regexp::Walker<int>::WalkInternal(v5, a1, 6u, 0);
  if ( v6 )
    std::string::append(a2, " [truncated]", 0xCuLL);
  re2::Regexp::Walker<int>::~Walker<int>(v5);
  return a2;
}
