/*
 * XREFs of sub_180043690 @ 0x180043690
 * Callers:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_180016568 @ 0x180016568 (sub_180016568.c)
 *     sub_180016928 @ 0x180016928 (sub_180016928.c)
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 *     sub_1800435C8 @ 0x1800435C8 (sub_1800435C8.c)
 *     sub_1800829BC @ 0x1800829BC (sub_1800829BC.c)
 *     sub_18013A5A4 @ 0x18013A5A4 (sub_18013A5A4.c)
 *     sub_18013AB44 @ 0x18013AB44 (sub_18013AB44.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

PVOID __fastcall sub_180043690(ULONG Flags, SIZE_T Size)
{
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  void (__fastcall *v6)(HANDLE, PVOID); // rdi
  PVOID v7; // rbx
  HANDLE v8; // rax

  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, Flags, Size);
  v6 = (void (__fastcall *)(HANDLE, PVOID))qword_180384DD8;
  v7 = Heap;
  if ( qword_180384DD8 )
  {
    v8 = GetProcessHeap();
    v6(v8, v7);
  }
  return v7;
}
