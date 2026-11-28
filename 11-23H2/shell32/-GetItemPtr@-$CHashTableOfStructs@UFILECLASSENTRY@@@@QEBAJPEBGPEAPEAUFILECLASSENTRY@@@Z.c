/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18053BC6C
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053BCE0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18053BDD8 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18001C910 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, a3, v5, 0LL, 0);
}
