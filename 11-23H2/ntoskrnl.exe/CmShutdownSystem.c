/*
 * XREFs of CmShutdownSystem
 * Callers:
 *     ExRebootSystemForRecovery
 *     PopGracefulShutdown
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 */

__int64 CmShutdownSystem()
{
  int v0; // r8d
  int v1; // r8d
  __int64 v3[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v3 = 0LL;
  CmpInitializeThreadInfo((__int64)v3);
  if ( v0 )
  {
    v1 = v0 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
      {
        CmShutdownSystem2();
      }
    }
    else
    {
      CmShutdownSystem1();
    }
  }
  else
  {
    CmShutdownSystem0();
  }
  return CmCleanupThreadInfo(v3);
}
