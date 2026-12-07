/*
 * XREFs of CAlphabeticalCategorizer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CAlphaCategorizer_Create
 */

__int64 __fastcall CAlphabeticalCategorizer_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return CAlphaCategorizer_Create((struct _tagpropertykey *)&PKEY_ItemNameDisplay, a2, a3);
}
