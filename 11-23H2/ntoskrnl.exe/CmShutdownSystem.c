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

__int64 __fastcall CmShutdownSystem(unsigned int a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // r8d
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = 0LL;
  CmpInitializeThreadInfo((__int64)v6, a2, a1);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CmShutdownSystem2();
      }
    }
    else
    {
      CmShutdownSystem1(v2);
    }
  }
  else
  {
    CmShutdownSystem0();
  }
  return CmCleanupThreadInfo(v6);
}
