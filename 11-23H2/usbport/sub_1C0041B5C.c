/*
 * XREFs of sub_1C0041B5C @ 0x1C0041B5C
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C0041B5C(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rbx
  void *v4; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( *(_QWORD *)(v1 + 6088) )
    PoFxUnregisterDevice();
  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = *(void **)(v3 + 7120);
  if ( v4 )
  {
    IoUninitializeWorkItem(*(PIO_WORKITEM *)(v3 + 7120));
    ExFreePoolWithTag(v4, 0x70627375u);
    *(_QWORD *)(v3 + 7120) = 0LL;
  }
}
