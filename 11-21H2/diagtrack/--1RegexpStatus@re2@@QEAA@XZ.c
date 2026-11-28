/*
 * XREFs of ??1RegexpStatus@re2@@QEAA@XZ @ 0x1802880DC
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     _re2::RE2::Init_::_1_::dtor$0 @ 0x180329E94 (_re2--RE2--Init_--_1_--dtor$0.c)
 *     _re2::Regexp::Parse_::_1_::dtor$0 @ 0x18032A0F9 (_re2--Regexp--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18013BEA8 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall re2::RegexpStatus::~RegexpStatus(re2::RegexpStatus *this)
{
  char **v1; // rcx

  v1 = (char **)*((_QWORD *)this + 3);
  if ( v1 )
    std::string::`scalar deleting destructor'(v1, 1);
}
