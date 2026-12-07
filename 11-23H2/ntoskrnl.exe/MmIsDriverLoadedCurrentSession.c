/*
 * XREFs of MmIsDriverLoadedCurrentSession
 * Callers:
 *     MiAttachToSessionForBaseImage
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 * Callees:
 *     MiSessionLookupImage
 */

_BOOL8 __fastcall MmIsDriverLoadedCurrentSession(unsigned __int64 a1)
{
  return MiSessionLookupImage(a1) != 0LL;
}
