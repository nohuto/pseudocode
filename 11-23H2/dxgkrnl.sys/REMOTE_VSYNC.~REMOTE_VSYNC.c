/*
 * XREFs of ??1REMOTE_VSYNC@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall REMOTE_VSYNC::~REMOTE_VSYNC(REMOTE_VSYNC *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    WdLogSingleEntry1(1LL, 32LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pEmulation == NULL", 32LL, 0LL, 0LL, 0LL, 0LL);
  }
}
