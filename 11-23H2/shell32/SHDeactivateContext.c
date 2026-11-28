/*
 * XREFs of SHDeactivateContext @ 0x180089908
 * Callers:
 *     SHFusionCreateDialogIndirectParam @ 0x180164D58 (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionDialogBoxIndirectParam @ 0x180164DE8 (SHFusionDialogBoxIndirectParam.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
    return DeactivateActCtx(0, ulCookie);
  return result;
}
