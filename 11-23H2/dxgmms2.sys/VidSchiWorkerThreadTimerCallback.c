/*
 * XREFs of ?VidSchiWorkerThreadTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchiCheckYieldExitCondition
 */

void __fastcall VidSchiWorkerThreadTimerCallback(PEX_TIMER Timer, char *Context)
{
  LARGE_INTEGER v3; // r14
  char v4; // bp
  __int64 v5; // rsi
  signed __int64 *v6; // rcx
  signed __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER v12; // [rsp+70h] [rbp+18h] BYREF

  v12.QuadPart = 0LL;
  v3 = KeQueryPerformanceCounter(&v12);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 216, &LockHandle);
  if ( v3.QuadPart >= *((_QWORD *)Context + 24) )
  {
    ExCancelTimer(*((PEX_TIMER *)Context + 23), 0LL);
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v8, &EventYieldCancelExpirationTimer, v9, *((_QWORD *)Context + 2));
    }
    *((_QWORD *)Context + 24) = 0LL;
  }
  else
  {
    v4 = 0;
    v5 = 0LL;
    if ( *((_DWORD *)Context + 20) )
    {
      do
      {
        v6 = (signed __int64 *)*((_QWORD *)Context + 79);
        if ( (unsigned int)v5 < *((_DWORD *)Context + 176) )
        {
          v6 += v5;
        }
        v7 = *v6;
        v11 = 0;
        VidSchiCheckYieldExitCondition(v7, v3.QuadPart, &v11);
        if ( v11 )
        {
          v4 = 1;
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < *((_DWORD *)Context + 20) );
      if ( v4 )
      {
        *((_QWORD *)Context + 153) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(Context + 1192), 0, 0);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
