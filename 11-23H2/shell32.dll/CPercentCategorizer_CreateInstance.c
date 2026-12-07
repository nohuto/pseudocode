/*
 * XREFs of CPercentCategorizer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CPercentCategorizer_CreateInstanceEx
 */

__int64 __fastcall CPercentCategorizer_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return CPercentCategorizer_CreateInstanceEx(
           (struct _tagpropertykey *)&PKEY_Null,
           (struct _tagpropertykey *)&PKEY_Null,
           0,
           12338,
           12339,
           a2,
           a3);
}
