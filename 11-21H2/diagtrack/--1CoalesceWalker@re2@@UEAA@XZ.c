/*
 * XREFs of ??1CoalesceWalker@re2@@UEAA@XZ @ 0x18029D4F8
 * Callers:
 *     _re2::Regexp::Simplify_::_1_::dtor$0 @ 0x18032A5B6 (_re2--Regexp--Simplify_--_1_--dtor$0.c)
 *     _re2::Regexp::Simplify_::_1_::dtor$1 @ 0x18032A5C8 (_re2--Regexp--Simplify_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall re2::CoalesceWalker::~CoalesceWalker(_QWORD *this)
{
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(this);
}
