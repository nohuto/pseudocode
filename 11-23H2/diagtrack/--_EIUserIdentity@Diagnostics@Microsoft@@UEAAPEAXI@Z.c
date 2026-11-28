/*
 * XREFs of ??_EIUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180219690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IUserIdentity *__fastcall Microsoft::Diagnostics::IUserIdentity::`vector deleting destructor'(
        Microsoft::Diagnostics::IUserIdentity *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IUserIdentity::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
