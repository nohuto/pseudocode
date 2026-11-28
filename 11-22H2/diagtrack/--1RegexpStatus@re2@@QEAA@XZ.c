/*
 * XREFs of ??1RegexpStatus@re2@@QEAA@XZ @ 0x1802C4BD8
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     _re2::RE2::Init_::_1_::dtor$0 @ 0x18036944B (_re2--RE2--Init_--_1_--dtor$0.c)
 *     _re2::Regexp::Parse_::_1_::dtor$0 @ 0x18036972A (_re2--Regexp--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18001B4D0 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall re2::RegexpStatus::~RegexpStatus(re2::RegexpStatus *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    std::string::`scalar deleting destructor'(v1, 1);
}
