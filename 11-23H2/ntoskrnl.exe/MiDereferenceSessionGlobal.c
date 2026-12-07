/*
 * XREFs of MiDereferenceSessionGlobal
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiApplyHotPatchToLoadedDriver
 *     MiUnapplyDriverHotPatch
 * Callees:
 *     MiReleaseProcessReferenceToSessionDataPage
 */

void __fastcall MiDereferenceSessionGlobal(_QWORD *a1)
{
  MiReleaseProcessReferenceToSessionDataPage(a1);
}
