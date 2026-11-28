/*
 * XREFs of ??_GHotKeyRegistrationFilter@@UEAAPEAXI@Z @ 0x180093090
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
    operator delete(this);
  return this;
}
