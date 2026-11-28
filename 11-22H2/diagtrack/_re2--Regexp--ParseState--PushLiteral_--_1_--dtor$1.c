/*
 * XREFs of _re2::Regexp::ParseState::PushLiteral_::_1_::dtor$1 @ 0x18035CFF1
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall re2::Regexp::ParseState::PushLiteral_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}
