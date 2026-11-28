/*
 * XREFs of CFreeSpaceCategorizer_CreateInstance @ 0x18028F620
 * Callers:
 *     <none>
 * Callees:
 *     CPercentCategorizer_CreateInstanceEx @ 0x18028F84C (CPercentCategorizer_CreateInstanceEx.c)
 */

__int64 __fastcall CFreeSpaceCategorizer_CreateInstance(__int64 a1, __int64 a2, __int64 a3)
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
