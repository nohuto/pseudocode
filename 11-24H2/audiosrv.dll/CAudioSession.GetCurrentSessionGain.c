/*
 * XREFs of ?GetCurrentSessionGain@CAudioSession@@IEAAXPEA_NPEAMPEA_J@Z
 * Callers:
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 * Callees:
 *     <none>
 */

void __fastcall CAudioSession::GetCurrentSessionGain(_RTL_CRITICAL_SECTION *this, bool *a2, float *a3, __int64 *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbp

  v4 = this + 20;
  EnterCriticalSection(this + 20);
  *a4 = 50000LL;
  *a3 = *(float *)&this[21].DebugInfo;
  *a2 = HIDWORD(this[21].DebugInfo) != 0;
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
