/*
 * XREFs of SendWinlogonPowerMessageWorker
 * Callers:
 *     xxxSendWinlogonPowerMessage
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??0PoWin32CalloutDeadlockTracker@@QEAA@W4_POPWIN32CALLOUT_WATCHDOG_STATE_INDEX@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ??1PoWin32CalloutDeadlockTracker@@QEAA@XZ
 *     WmsgpSendPSPMessage
 */

__int64 __fastcall SendWinlogonPowerMessageWorker(int a1, struct _EX_RUNDOWN_REF *a2)
{
  unsigned __int32 v2; // ebx
  __int64 v6; // rcx
  RPC_STATUS v7; // edi
  _EX_RUNDOWN_REF *v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int32 v10; // [rsp+60h] [rbp+18h] BYREF
  signed int v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v10 = 0;
  if ( !gWinLogonRpcHandle )
  {
    return 0LL;
  }
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection((CAcquireReleaseRundownProtection *)v8, a2);
  if ( v8[0] )
  {
    PoWin32CalloutDeadlockTracker::PoWin32CalloutDeadlockTracker(&v11, 1u);
    v9 = *(_OWORD *)&a2->Count;
    v7 = WmsgpSendPSPMessage(v6, a1, &v9, (RPC_STATUS *)&v10);
    PoWin32CalloutDeadlockTracker::~PoWin32CalloutDeadlockTracker((PoWin32CalloutDeadlockTracker *)&v11);
    v2 = v10;
    if ( v7 < 0 )
    {
      v2 = v7;
    }
  }
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(v8);
  return v2;
}
