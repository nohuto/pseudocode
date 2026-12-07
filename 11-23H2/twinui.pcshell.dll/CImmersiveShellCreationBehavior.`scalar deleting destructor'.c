/*
 * XREFs of ??_GCImmersiveShellCreationBehavior@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveShellCreationBehavior@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImmersiveShellCreationBehavior *__fastcall CImmersiveShellCreationBehavior::`scalar deleting destructor'(
        CImmersiveShellCreationBehavior *this,
        char a2)
{
  CImmersiveShellCreationBehavior::~CImmersiveShellCreationBehavior(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
