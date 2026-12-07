/*
 * XREFs of ?IsApplicationVisible@CImmersiveApp@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::IsApplicationVisible(CImmersiveApp *this)
{
  return (*((_DWORD *)this + 116) & 4) != 0;
}
