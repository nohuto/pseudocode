/*
 * XREFs of sub_1C004109C @ 0x1C004109C
 * Callers:
 *     sub_1C00412C0 @ 0x1C00412C0 (sub_1C00412C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C004109C(PIO_WORKITEM *P)
{
  PIO_WORKITEM v1; // rbx

  v1 = *P;
  IoUninitializeWorkItem(*P);
  ExFreePoolWithTag(v1, 0x70627375u);
  ExFreePoolWithTag(P, 0x70627375u);
}
