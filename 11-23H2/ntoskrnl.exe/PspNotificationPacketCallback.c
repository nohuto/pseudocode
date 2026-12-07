/*
 * XREFs of PspNotificationPacketCallback
 * Callers:
 *     <none>
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObjectWithTag
 *     PspLockJobExclusive
 *     PspUnlockJob
 */

void __fastcall PspNotificationPacketCallback(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, __int64 Context)
{
  struct _KTHREAD *CurrentThread; // rsi
  signed __int32 v4; // r9d
  int v5; // r8d
  unsigned int v6; // edx
  signed __int32 v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi

  CurrentThread = KeGetCurrentThread();
  PspLockJobExclusive(Context, (__int64)CurrentThread);
  v4 = *(_DWORD *)(Context + 1536);
  do
  {
    v5 = 0;
    v6 = v4;
    if ( (v4 & 0x4000) != 0 && (v6 = v4 & 0xFFFFBFFF, (*(_DWORD *)(Context + 1088) & 0x800) != 0) )
    {
      v5 = 11;
    }
    else if ( (v6 & 0x10000) != 0 && (v6 &= ~0x10000u, (*(_DWORD *)(Context + 1088) & 0x1000) != 0) )
    {
      v5 = 12;
    }
    else if ( (v6 & 0x8000) != 0 )
    {
      v6 &= ~0x8000u;
      if ( (*(_BYTE *)(Context + 1088) & 0x10) != 0 )
      {
        v5 = 4;
      }
    }
    v7 = v4;
    v8 = v6 & 0xFFFFFFF7;
    if ( v5 )
    {
      v8 = v6;
    }
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(Context + 1536), v8, v4);
  }
  while ( v7 != v4 );
  v9 = *(_QWORD *)(Context + 552) != 0LL ? v5 : 0;
  if ( v9 )
  {
    IoSetIoCompletionEx(
      *(PVOID *)(Context + 552),
      *(PVOID *)(Context + 560),
      0LL,
      0,
      v9,
      0,
      *(PIO_MINI_COMPLETION_PACKET_USER *)(Context + 1216));
    _InterlockedIncrement64((volatile signed __int64 *)(Context + 568));
  }
  PspUnlockJob(Context, (__int64)CurrentThread);
  if ( !v9 )
  {
    ObfDereferenceObjectWithTag((PVOID)Context, 'bJsP');
  }
}
