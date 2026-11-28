/*
 * XREFs of ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180115E34
 * Callers:
 *     _lambda_99b155a279e2c0b767815085472e0a65_::operator() @ 0x180114304 (_lambda_99b155a279e2c0b767815085472e0a65_--operator().c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180115E74 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::HeartBeat::NeedsToFire(Microsoft::Diagnostics::HeartBeat *this)
{
  char v1; // di
  ULONGLONG NextFireTime; // rbx

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
    return 1;
  NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(this);
  if ( NextFireTime <= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() )
    return 1;
  return v1;
}
