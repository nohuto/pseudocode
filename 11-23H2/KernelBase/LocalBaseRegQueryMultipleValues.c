/*
 * XREFs of LocalBaseRegQueryMultipleValues @ 0x18017D4FC
 * Callers:
 *     RegQueryMultipleValuesW @ 0x18005F220 (RegQueryMultipleValuesW.c)
 *     RegQueryMultipleValuesA @ 0x180147F30 (RegQueryMultipleValuesA.c)
 * Callees:
 *     LocalBaseRegQueryMultipleValues2 @ 0x18005F6F8 (LocalBaseRegQueryMultipleValues2.c)
 */

ULONG __fastcall LocalBaseRegQueryMultipleValues(void *a1, _KEY_VALUE_ENTRY *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG result; // eax
  ULONG v6; // ecx
  ULONG v7[6]; // [rsp+30h] [rbp-18h] BYREF

  result = LocalBaseRegQueryMultipleValues2(a1, a2, a3, a4, a5, v7);
  v6 = 0;
  if ( !result )
    v6 = v7[0];
  *a5 = v6;
  return result;
}
