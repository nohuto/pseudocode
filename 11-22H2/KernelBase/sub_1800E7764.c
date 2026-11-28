/*
 * XREFs of sub_1800E7764 @ 0x1800E7764
 * Callers:
 *     sub_180068218 @ 0x180068218 (sub_180068218.c)
 *     sub_1800B1D9C @ 0x1800B1D9C (sub_1800B1D9C.c)
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800D5AC0 @ 0x1800D5AC0 (sub_1800D5AC0.c)
 *     sub_1800D5C54 @ 0x1800D5C54 (sub_1800D5C54.c)
 *     sub_1800D64BC @ 0x1800D64BC (sub_1800D64BC.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800D81DC @ 0x1800D81DC (sub_1800D81DC.c)
 *     sub_1800D8250 @ 0x1800D8250 (sub_1800D8250.c)
 *     sub_1800D831C @ 0x1800D831C (sub_1800D831C.c)
 *     sub_1800D833C @ 0x1800D833C (sub_1800D833C.c)
 *     sub_1800D83F4 @ 0x1800D83F4 (sub_1800D83F4.c)
 *     sub_1800D8430 @ 0x1800D8430 (sub_1800D8430.c)
 *     sub_1800D8488 @ 0x1800D8488 (sub_1800D8488.c)
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 *     sub_1800D9690 @ 0x1800D9690 (sub_1800D9690.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E3050 @ 0x1800E3050 (sub_1800E3050.c)
 *     sub_1800E3158 @ 0x1800E3158 (sub_1800E3158.c)
 *     sub_1800E34FC @ 0x1800E34FC (sub_1800E34FC.c)
 *     sub_1800E38FC @ 0x1800E38FC (sub_1800E38FC.c)
 *     sub_1800E3A58 @ 0x1800E3A58 (sub_1800E3A58.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E4294 @ 0x1800E4294 (sub_1800E4294.c)
 *     sub_1800E4F48 @ 0x1800E4F48 (sub_1800E4F48.c)
 *     sub_1800E5008 @ 0x1800E5008 (sub_1800E5008.c)
 *     sub_1800E5064 @ 0x1800E5064 (sub_1800E5064.c)
 *     sub_1800E50C0 @ 0x1800E50C0 (sub_1800E50C0.c)
 *     sub_1800E5128 @ 0x1800E5128 (sub_1800E5128.c)
 *     sub_1800E5190 @ 0x1800E5190 (sub_1800E5190.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 * Callees:
 *     sub_180174A10 @ 0x180174A10 (sub_180174A10.c)
 */

char __fastcall sub_1800E7764(PVOID P)
{
  int v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(v1) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( !v1 )
    sub_180174A10(retaddr);
  return v1;
}
