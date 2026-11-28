/*
 * XREFs of ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D7554
 * Callers:
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D7220 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D89F4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D757C (-LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Microsoft::Diagnostics::OptionalApiHelper::LoadNetApi32(this);
  return *((_QWORD *)this + 56) != 0LL;
}
