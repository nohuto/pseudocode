/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x18010674C
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x18026AAB9 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18026AACB (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020BF0C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
