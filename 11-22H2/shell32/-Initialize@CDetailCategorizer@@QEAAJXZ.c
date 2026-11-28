/*
 * XREFs of ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1802DA3E8
 * Callers:
 *     CAlphaCategorizer_Create @ 0x1802DDE08 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802DE220 (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x1802DE344 (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800605F0 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

int __fastcall CDetailCategorizer::Initialize(HDPA *this)
{
  int result; // eax

  result = CByteHashTable::Create((CByteHashTable *)(this + 20), 0x43u, 8, 2u, 8u, 0LL);
  if ( result >= 0 )
    return !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 19, 64)
         ? 0x8007000E
         : 0;
  return result;
}
