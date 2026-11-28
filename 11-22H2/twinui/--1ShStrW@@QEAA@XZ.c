/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x180318930
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1803194A6 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F646C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
