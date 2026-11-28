/*
 * XREFs of sub_18014A968 @ 0x18014A968
 * Callers:
 *     sub_1800117F8 @ 0x1800117F8 (sub_1800117F8.c)
 *     sub_18014A9A8 @ 0x18014A9A8 (sub_18014A9A8.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 */

BOOLEAN __fastcall sub_18014A968(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
