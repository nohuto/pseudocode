/*
 * XREFs of ??_EIEtwThrottleController@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180289900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IEtwThrottleController *__fastcall Microsoft::Diagnostics::IEtwThrottleController::`vector deleting destructor'(
        Microsoft::Diagnostics::IEtwThrottleController *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
