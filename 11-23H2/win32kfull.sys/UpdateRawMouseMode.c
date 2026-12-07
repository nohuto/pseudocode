/*
 * XREFs of UpdateRawMouseMode
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetNewForegroundQueue2@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     DestroyThreadHidObjects
 *     LockCaptureWindow
 *     SetNewForegroundQueue
 *     TransferWakeBit
 *     UnlockCaptureWindow
 * Callees:
 *     HasHidTable
 *     PtiMouseFromQ
 */

__int64 __fastcall UpdateRawMouseMode(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rax

  result = gpqForeground;
  if ( a1 == gpqForeground )
  {
    v3 = PtiMouseFromQ(a1);
    if ( !(unsigned int)HasHidTable(v3)
      || (v5 = PtiMouseFromQ(a1), v4 = 1, (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 432) + 856LL) + 100LL) & 1) == 0) )
    {
      v4 = 0;
    }
    result = SGDGetUserSessionState();
    *(_DWORD *)(result + 15964) = v4;
  }
  return result;
}
