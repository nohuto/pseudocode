/*
 * XREFs of ?DisableIconOverlaysForProcess@CShellIconGlobalSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellIconGlobalSettings::DisableIconOverlaysForProcess(CShellIconGlobalSettings *this)
{
  __int64 result; // rax

  result = 0LL;
  g_fOverlaysEnabled = g_fLoadExternalOverlays != 0 ? g_fOverlaysEnabled : 0;
  return result;
}
