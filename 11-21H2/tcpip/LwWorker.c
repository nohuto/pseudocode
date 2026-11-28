/*
 * XREFs of LwWorker @ 0x1C0151EA8
 * Callers:
 *     LwDpcWorker @ 0x1C0151CA0 (LwDpcWorker.c)
 *     LwIOWorker @ 0x1C0151D60 (LwIOWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     LwDequeueAll @ 0x1C0151C38 (LwDequeueAll.c)
 *     LwLockQueue @ 0x1C0151D7C (LwLockQueue.c)
 *     LwUninitializeQueueEx @ 0x1C0151E10 (LwUninitializeQueueEx.c)
 *     LwUnlockQueue @ 0x1C0151E74 (LwUnlockQueue.c)
 */

void __fastcall LwWorker(__int64 **P, __int64 a2)
{
  char v2; // bp
  unsigned int v4; // r14d
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  KIRQL v9; // si
  KIRQL v10; // di
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  v2 = a2;
  v4 = 0;
  v5 = (_QWORD *)LwDequeueAll(P, a2, &v11);
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = *((_DWORD *)P + 14);
      if ( v6 )
      {
        v7 = 0LL;
        if ( v6 == 2 )
          v4 += v11;
      }
      else
      {
        v7 = (_QWORD *)*v5;
      }
      ((void (__fastcall *)(__int64 *, _QWORD *))P[5])(P[10], v5);
      v5 = v7;
      if ( *((_DWORD *)P + 14) == 2 && v4 >= *((_DWORD *)P + 29) )
        break;
      if ( !v7 )
      {
        LOBYTE(v8) = v2;
        v5 = (_QWORD *)LwDequeueAll(P, v8, &v11);
LABEL_14:
        if ( !v5 )
          goto LABEL_15;
      }
    }
    v9 = LwLockQueue((__int64)P, v2);
    if ( *((_DWORD *)P + 28) )
      KeInsertQueueDpc((PRKDPC)P[8], 0LL, 0LL);
    else
      *((_BYTE *)P + 32) = 0;
    LwUnlockQueue((__int64)P, v9);
    goto LABEL_14;
  }
LABEL_15:
  v10 = LwLockQueue((__int64)P, v2);
  if ( !*((_BYTE *)P + 33) && *((_BYTE *)P + 128) == 1 )
    LwUninitializeQueueEx(P);
  LwUnlockQueue((__int64)P, v10);
}
