/*
 * XREFs of sub_1800E5834 @ 0x1800E5834
 * Callers:
 *     sub_1800D8488 @ 0x1800D8488 (sub_1800D8488.c)
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 *     sub_1800E8020 @ 0x1800E8020 (sub_1800E8020.c)
 *     sub_1800EA118 @ 0x1800EA118 (sub_1800EA118.c)
 *     sub_1800EA278 @ 0x1800EA278 (sub_1800EA278.c)
 *     sub_1800EABB4 @ 0x1800EABB4 (sub_1800EABB4.c)
 *     sub_1800ED9E4 @ 0x1800ED9E4 (sub_1800ED9E4.c)
 *     sub_1800EE25C @ 0x1800EE25C (sub_1800EE25C.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EEBB4 @ 0x1800EEBB4 (sub_1800EEBB4.c)
 *     sub_1800EFA60 @ 0x1800EFA60 (sub_1800EFA60.c)
 *     sub_1800F0C58 @ 0x1800F0C58 (sub_1800F0C58.c)
 *     sub_1800F10E4 @ 0x1800F10E4 (sub_1800F10E4.c)
 *     sub_1800F12F0 @ 0x1800F12F0 (sub_1800F12F0.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

void __fastcall sub_1800E5834(__int64 a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
}
