/*
 * XREFs of ObDereferenceProcessHandleTable
 * Callers:
 *     IoRevokeHandlesForProcess
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall ObDereferenceProcessHandleTable(_EX_RUNDOWN_REF *a1)
{
  ExReleaseRundownProtection_0(a1 + 139);
}
