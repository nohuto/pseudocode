/*
 * XREFs of ??1CoalesceWalker@re2@@UEAA@XZ @ 0x1802D8B1C
 * Callers:
 *     _re2::Regexp::Simplify_::_1_::dtor$0 @ 0x180367ED5 (_re2--Regexp--Simplify_--_1_--dtor$0.c)
 *     _re2::Regexp::Simplify_::_1_::dtor$1 @ 0x180367EE7 (_re2--Regexp--Simplify_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall re2::CoalesceWalker::~CoalesceWalker(_QWORD *this)
{
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(this);
}
