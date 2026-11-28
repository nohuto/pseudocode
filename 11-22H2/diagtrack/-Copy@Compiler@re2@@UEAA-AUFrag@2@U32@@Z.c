/*
 * XREFs of ?Copy@Compiler@re2@@UEAA?AUFrag@2@U32@@Z @ 0x1802CAA50
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::Copy(__int64 a1, __int64 a2)
{
  LogMessage *v4; // rax
  _BYTE v6[248]; // [rsp+20h] [rbp-F8h] BYREF

  v4 = LogMessage::LogMessage((LogMessage *)v6, "OSS\\re2\\2020-11-01\\src\\re2\\compile.cc", 0x304u);
  std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"Compiler::Copy called!");
  LogMessage::~LogMessage((LogMessage *)v6);
  *(_BYTE *)(a1 + 64) = 1;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
  return a2;
}
