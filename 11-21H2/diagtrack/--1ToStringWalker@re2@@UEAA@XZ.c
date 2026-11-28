/*
 * XREFs of ??1ToStringWalker@re2@@UEAA@XZ @ 0x18028A254
 * Callers:
 *     _re2::RE2::Init_::_1_::dtor$9 @ 0x180329EDC (_re2--RE2--Init_--_1_--dtor$9.c)
 *     _re2::Regexp::ParseState::PushRepetition_::_1_::dtor$1 @ 0x18032A17D (_re2--Regexp--ParseState--PushRepetition_--_1_--dtor$1.c)
 *     _re2::Regexp::ToString_::_1_::dtor$1 @ 0x18032A640 (_re2--Regexp--ToString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall re2::ToStringWalker::~ToStringWalker(_QWORD *this)
{
  re2::Regexp::Walker<int>::~Walker<int>(this);
}
