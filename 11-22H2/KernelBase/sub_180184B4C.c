/*
 * XREFs of sub_180184B4C @ 0x180184B4C
 * Callers:
 *     RegQueryMultipleValuesW @ 0x18005F330 (RegQueryMultipleValuesW.c)
 *     RegQueryMultipleValuesA @ 0x18014F640 (RegQueryMultipleValuesA.c)
 * Callees:
 *     sub_18005F808 @ 0x18005F808 (sub_18005F808.c)
 */

ULONG __fastcall sub_180184B4C(void *a1, _KEY_VALUE_ENTRY *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG result; // eax
  ULONG v6; // ecx
  ULONG v7[6]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_18005F808(a1, a2, a3, a4, a5, v7);
  v6 = 0;
  if ( !result )
    v6 = v7[0];
  *a5 = v6;
  return result;
}
