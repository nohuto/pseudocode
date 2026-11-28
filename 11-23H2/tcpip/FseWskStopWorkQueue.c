/*
 * XREFs of FseWskStopWorkQueue @ 0x1C01CF580
 * Callers:
 *     CleanupClientGlobals @ 0x1C01CD12C (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1C01CD1E0 (InitalizeClientGlobals.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall FseWskStopWorkQueue(__int64 a1)
{
  *(_BYTE *)(a1 + 40) = 1;
  KeSetEvent((PRKEVENT)(a1 + 16), 0, 0);
  KeWaitForSingleObject(*(PVOID *)(a1 + 48), Executive, 0, 0, 0LL);
  return ObfDereferenceObject(*(PVOID *)(a1 + 48));
}
