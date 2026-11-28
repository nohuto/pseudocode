/*
 * XREFs of ?GetProcessExitCode@CPenProcess@@MEAAHPEAK@Z @ 0x180033010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CPenProcess::GetProcessExitCode(HANDLE *this, unsigned int *a2)
{
  return GetExitCodeProcess(this[138], a2);
}
