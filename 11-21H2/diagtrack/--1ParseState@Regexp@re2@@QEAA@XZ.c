/*
 * XREFs of ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x18028FBBC
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     _re2::Regexp::Parse_::_1_::dtor$1 @ 0x18032A10B (_re2--Regexp--Parse_--_1_--dtor$1.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18013BEA8 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::Regexp::ParseState::~ParseState(re2::Regexp::ParseState *this)
{
  re2::Regexp *v1; // rbx
  re2::Regexp *v2; // rdi
  char **v3; // rcx

  v1 = (re2::Regexp *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    do
    {
      v2 = (re2::Regexp *)*((_QWORD *)v1 + 2);
      *((_QWORD *)v1 + 2) = 0LL;
      if ( *(_BYTE *)v1 == 22 )
      {
        v3 = (char **)*((_QWORD *)v1 + 4);
        if ( v3 )
          std::string::`scalar deleting destructor'(v3, 1);
      }
      re2::Regexp::Decref(v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
