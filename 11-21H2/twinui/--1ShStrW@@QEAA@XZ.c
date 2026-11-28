/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1803214D0
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180322024 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F393C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
