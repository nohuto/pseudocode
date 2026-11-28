/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800E926C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18002DBD0 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18006F39C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18056F5A8 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800E92A8 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18056FBA0 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_CheckSessionExpired(CUADBLog *this)
{
  unsigned int v2; // edi

  v2 = 0;
  CUADBLog::_LoadSession(this);
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    return 1;
  }
  return v2;
}
