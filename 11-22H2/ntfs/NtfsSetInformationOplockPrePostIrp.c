/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x1C0001B60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(PVOID Context, PIRP Irp)
{
  NtfsPrePostIrpInternal((_DWORD)Context, (_DWORD)Irp, 1, 1, 1);
}
