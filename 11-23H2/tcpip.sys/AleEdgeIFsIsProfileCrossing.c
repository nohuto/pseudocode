/*
 * XREFs of AleEdgeIFsIsProfileCrossing
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WPP_SF_qIDDd
 */

char __fastcall AleEdgeIFsIsProfileCrossing(__int64 a1, int a2, __int64 a3)
{
  char result; // al
  char v4; // bl
  bool v5; // zf
  __int64 v9; // r8
  __int64 i; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v4 = 0;
  v5 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v5 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"AleEdgeIFsIsProfileCrossing");
      for ( i = a1 + 312; i; i = *(_QWORD *)i )
      {
        v11 = *(_QWORD *)(i - 8);
        if ( v11 == a3 )
        {
          v12 = *(unsigned int *)(i + 12);
          if ( (_DWORD)v12 != a2 )
          {
            *(_WORD *)(i + 8) = 0;
            v4 = 1;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v12, a1, v11, v12, a2);
            }
          }
          break;
        }
      }
      AleReleaseEndpointLock(a1, &LockHandle);
    }
    else
    {
      v9 = *(unsigned int *)(a1 + 332);
      if ( a2 != (_DWORD)v9 )
      {
        v4 = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v9, a1, 0LL, v9, a2);
        }
      }
    }
    return v4;
  }
  return result;
}
