/*
 * XREFs of CTimeCategorizer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CTypeListCategorizer_CreateInstance
 */

__int64 __fastcall CTimeCategorizer_CreateInstance(__int64 a1, IID *riid, void **ppv)
{
  return CTypeListCategorizer_CreateInstance((struct _tagpropertykey *)&PKEY_DateModified, 1, 1, 0LL, riid, ppv);
}
