/*
 * XREFs of SHDeactivateContext
 * Callers:
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionDialogBoxIndirectParam
 * Callees:
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
  {
    return DeactivateActCtx(0, ulCookie);
  }
  return result;
}
