/*
 * XREFs of ??_GPhoneCallEndTimer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?StopTimer@RoutingTimer@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_RTL_CRITICAL_SECTION **__fastcall PhoneCallEndTimer::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION **this,
        char a2)
{
  *this = (_RTL_CRITICAL_SECTION *)&RoutingTimer::`vftable';
  if ( this[3] )
  {
    RoutingTimer::StopTimer(this);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
