/*
 * XREFs of CFreeSpaceCategorizer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CPercentCategorizer_CreateInstanceEx
 */

__int64 __fastcall CFreeSpaceCategorizer_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return CPercentCategorizer_CreateInstanceEx(
           (struct _tagpropertykey *)&PKEY_FreeSpace,
           (struct _tagpropertykey *)&PKEY_PercentFull,
           1,
           12336,
           12337,
           a2,
           a3);
}
