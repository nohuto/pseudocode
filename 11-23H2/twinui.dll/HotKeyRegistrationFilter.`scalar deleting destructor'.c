/*
 * XREFs of ??_GHotKeyRegistrationFilter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HotKeyRegistrationFilter *__fastcall HotKeyRegistrationFilter::`scalar deleting destructor'(
        HotKeyRegistrationFilter *this,
        char a2)
{
  *(_QWORD *)this = &IHotKeyRegistrationFilter::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
