/*
 * XREFs of ?GetAt@?$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z @ 0x180286824
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ?GetElementAtIndexHelper@?$CList@PEAVCTpRequestSection@@@@AEAAPEAU_CListNode@1@KPEAPEAU21@@Z @ 0x18028685C (-GetElementAtIndexHelper@-$CList@PEAVCTpRequestSection@@@@AEAAPEAU_CListNode@1@KPEAPEAU21@@Z.c)
 */

__int64 __fastcall CList<CTpRequestSection *>::GetAt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ElementAtIndexHelper; // rax
  __int64 *v5; // r10

  if ( !a3 )
    return 2147942487LL;
  ElementAtIndexHelper = CList<CTpRequestSection *>::GetElementAtIndexHelper();
  if ( !ElementAtIndexHelper )
    return 2147614731LL;
  *v5 = ElementAtIndexHelper;
  return 0LL;
}
