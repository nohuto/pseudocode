/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1803183C0
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180318F36 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F608C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
