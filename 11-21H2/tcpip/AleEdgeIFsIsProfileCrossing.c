/*
 * XREFs of AleEdgeIFsIsProfileCrossing @ 0x1C00CF5E8
 * Callers:
 *     AleIsReauthNeeded @ 0x1C00CF1E6 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00CF408 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WPP_SF_qIDDd @ 0x1C0162044 (WPP_SF_qIDDd.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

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
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v12, a1, v11, v12, a2);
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v9, a1, 0LL, v9, a2);
        }
      }
    }
    return v4;
  }
  return result;
}
