/*
 * XREFs of _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x1802C4C34
 * Callers:
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802C65B0 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x18010027C (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802B6068 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     re2::trunc @ 0x1802C67F8 (re2--trunc.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802CA83C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator()(__int64 a1, __int64 a2)
{
  __int128 v3; // rax
  struct re2::Prog *v4; // rax
  LogMessage *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v10[240]; // [rsp+30h] [rbp-128h] BYREF
  char *v11[4]; // [rsp+120h] [rbp-38h] BYREF

  v3 = *(__int64 *)(a2 + 40) * (__int128)0x5555555555555556LL;
  v4 = re2::Compiler::Compile(
         *(struct re2::Regexp **)(a2 + 152),
         1,
         *((_QWORD *)&v3 + 1) + (*((_QWORD *)&v3 + 1) >> 63));
  *(_QWORD *)(a2 + 176) = v4;
  if ( !v4 )
  {
    if ( *(_BYTE *)(a2 + 38) )
    {
      v5 = LogMessage::LogMessage((LogMessage *)v10, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0xFCu);
      v6 = std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"Error reverse compiling '");
      re2::StringPiece::StringPiece(v9, (_QWORD *)a2);
      v7 = (_QWORD *)re2::trunc(v11, v9);
      v8 = std::operator<<<char>(v6, v7);
      std::operator<<<std::char_traits<char>>(v8, (__int64)"'");
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
      LogMessage::~LogMessage((LogMessage *)v10);
    }
  }
}
