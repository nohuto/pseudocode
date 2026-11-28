/*
 * XREFs of ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5B6C
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800D97A4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F6050 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@s.c)
 */

Microsoft::Diagnostics::AadObjectIdUserIdentity *__fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::AadObjectIdUserIdentity(
        Microsoft::Diagnostics::AadObjectIdUserIdentity *this)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 13LL;
  v3[0] = L"organizations";
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(this, v3);
  *(_QWORD *)this = &Microsoft::Diagnostics::AadObjectIdUserIdentity::`vftable';
  return this;
}
