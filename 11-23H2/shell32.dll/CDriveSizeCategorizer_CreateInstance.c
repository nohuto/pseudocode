/*
 * XREFs of CDriveSizeCategorizer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CSizeCategorizer_CreateInstanceEx
 */

__int64 __fastcall CDriveSizeCategorizer_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return CSizeCategorizer_CreateInstanceEx((struct _tagpropertykey *)&PKEY_Capacity, 1, a2, a3);
}
