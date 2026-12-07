/*
 * XREFs of Interrupter_FlushPendingDpcOrWorkItemPreReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_ReleaseEventRingLock
 *     WPP_RECORDER_SF_d
 */

void __fastcall Interrupter_FlushPendingDpcOrWorkItemPreReset(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rsi
  char v5; // al
  __int64 j; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // [rsp+28h] [rbp-10h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 80); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v3 + 8 * i);
    if ( v4 )
    {
      v5 = Interrupter_AcquireEventRingLock(*(_QWORD *)(v3 + 8 * i));
      *(_DWORD *)(v4 + 96) |= 0x10u;
      Interrupter_ReleaseEventRingLock(v4, v5);
    }
  }
  KeFlushQueuedDpcs();
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 80); j = (unsigned int)(j + 1) )
  {
    v7 = *(_QWORD **)(*(_QWORD *)(a1 + 32) + 8 * j);
    if ( v7 && v7[25] )
    {
      Timeout.QuadPart = -600000000LL;
      while ( KeWaitForSingleObject(v7 + 22, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v8) = j;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v7[1] + 72LL),
            4u,
            9u,
            0x26u,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
            v8);
        }
      }
    }
  }
}
