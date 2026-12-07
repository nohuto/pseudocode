/*
 * XREFs of ??_GCAltTabViewController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltTabViewController@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAltTabViewController *__fastcall CAltTabViewController::`scalar deleting destructor'(
        CAltTabViewController *this,
        char a2)
{
  CAltTabViewController::~CAltTabViewController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
