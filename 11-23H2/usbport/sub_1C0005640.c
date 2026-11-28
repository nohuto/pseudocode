/*
 * XREFs of sub_1C0005640 @ 0x1C0005640
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0005640(__int64 a1)
{
  struct _MDL *Mdl; // rax

  Mdl = IoAllocateMdl(*(PVOID *)(a1 + 40), *(_DWORD *)(a1 + 36), 0, 0, 0LL);
  *(_QWORD *)(a1 + 48) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)((*(_DWORD *)(a1 + 32) & 1) != 0));
    *(_DWORD *)(a1 + 16) |= 0x82u;
  }
}
