/*
 * XREFs of ??0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800532CC
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800524D4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053688 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

Microsoft::Diagnostics::MsaUserTicketUserIdentity *__fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::MsaUserTicketUserIdentity(
        Microsoft::Diagnostics::MsaUserTicketUserIdentity *this)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 9LL;
  v3[0] = L"consumers";
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(this, v3);
  *(_QWORD *)this = &Microsoft::Diagnostics::MsaUserTicketUserIdentity::`vftable';
  return this;
}
