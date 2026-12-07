/*
 * XREFs of ??_EImmersiveMonitorHelper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImmersiveMonitorHelper@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ImmersiveMonitorHelper *__fastcall ImmersiveMonitorHelper::`vector deleting destructor'(
        ImmersiveMonitorHelper *this,
        char a2)
{
  ImmersiveMonitorHelper::~ImmersiveMonitorHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
