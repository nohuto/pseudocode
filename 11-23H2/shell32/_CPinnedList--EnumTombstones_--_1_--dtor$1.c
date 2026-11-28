/*
 * XREFs of _CPinnedList::EnumTombstones_::_1_::dtor$1 @ 0x180188F5A
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CPinnedList::EnumTombstones_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
}
