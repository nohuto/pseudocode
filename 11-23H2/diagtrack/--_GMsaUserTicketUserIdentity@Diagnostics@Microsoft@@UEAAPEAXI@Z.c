/*
 * XREFs of ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800550D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005509C (--1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::MsaUserTicketUserIdentity *__fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::`scalar deleting destructor'(
        Microsoft::Diagnostics::MsaUserTicketUserIdentity *this,
        char a2)
{
  Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x10uLL);
  return this;
}
