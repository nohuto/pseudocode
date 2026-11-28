/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180042BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v3; // edi

  v2 = this + 58;
  v3 = a2;
  AcquireSRWLockExclusive(this + 58);
  LOBYTE(this[57].Ptr) = v3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x780u,
    "OnPairedStateChanged: paired=%d",
    v3);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
