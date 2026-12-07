/*
 * XREFs of ?ContainsTaskWindow@CImmersiveApp@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::ContainsTaskWindow(CImmersiveApp *this)
{
  return *((_QWORD *)this + 44) != 0LL;
}
