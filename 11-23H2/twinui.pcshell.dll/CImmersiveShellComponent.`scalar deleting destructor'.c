/*
 * XREFs of ??_GCImmersiveShellComponent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImmersiveShellComponent *__fastcall CImmersiveShellComponent::`scalar deleting destructor'(
        CImmersiveShellComponent *this,
        char a2)
{
  CImmersiveShellComponent::~CImmersiveShellComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
