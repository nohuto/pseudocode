/*
 * XREFs of ?getInstance@UserCritTelemetry@@SAAEAV1@XZ
 * Callers:
 *     EtwTraceAcquiredExclusiveUserCrit
 *     EtwTraceAcquiredSharedUserCrit
 *     EtwTraceReleaseUserCrit
 * Callees:
 *     memset
 */

struct UserCritTelemetry *UserCritTelemetry::getInstance(void)
{
  struct UserCritTelemetry *result; // rax

  if ( (dword_1C02869A0 & 1) != 0 )
  {
    return (struct UserCritTelemetry *)&unk_1C02869B0;
  }
  dword_1C02869A0 |= 1u;
  memset(&unk_1C02869B0, 0, 0x1128uLL);
  word_1C0287AD8 = 0;
  byte_1C0287ADA = 0;
  memset(&unk_1C0287AE0, 0, 0x168uLL);
  qword_1C0287C90 = 0LL;
  qword_1C0287C58 = 0LL;
  qword_1C0287C70 = 0LL;
  qword_1C0287C88 = 0LL;
  result = (struct UserCritTelemetry *)&unk_1C02869B0;
  qword_1C0287C98 = 0LL;
  xmmword_1C0287C48 = 0LL;
  xmmword_1C0287C60 = 0LL;
  xmmword_1C0287C78 = 0LL;
  return result;
}
