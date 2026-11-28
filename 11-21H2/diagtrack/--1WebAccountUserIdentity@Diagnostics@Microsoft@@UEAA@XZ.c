/*
 * XREFs of ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F56DC
 * Callers:
 *     ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F54B0 (--_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this)
{
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IUserIdentity::`vftable';
}
