/*
 * XREFs of ??_GCImmersiveApp@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveApp@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImmersiveApp *__fastcall CImmersiveApp::`scalar deleting destructor'(CImmersiveApp *this, char a2)
{
  CImmersiveApp::~CImmersiveApp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
