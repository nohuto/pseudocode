/*
 * XREFs of PfHardFaultLog
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     EtwTraceSiloTimedEvent
 *     PfLogEvent
 */

struct _KTHREAD *__fastcall PfHardFaultLog(_QWORD *a1, int a2, __int64 a3)
{
  struct _KTHREAD *result; // rax
  _KPROCESS *Process; // rbp
  _QWORD *v7; // rsi
  __int16 v8; // ax
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  _DWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  result = KeGetCurrentThread();
  Process = result->Process;
  if ( !*a1 && !a1[1] )
  {
    v7 = a1 + 4;
    goto LABEL_4;
  }
  if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( a2 == 1 )
  {
    v8 = 626;
    goto LABEL_12;
  }
  if ( a2 != 2 )
  {
LABEL_11:
    v8 = 544;
    goto LABEL_12;
  }
  v8 = 627;
LABEL_12:
  v7 = a1 + 4;
  result = (struct _KTHREAD *)EtwTraceSiloTimedEvent(
                                *(_QWORD *)&Process[2].Header.Lock,
                                v8,
                                a3,
                                (__int64)(a1 + 4),
                                v11,
                                v12,
                                (__int64)a1);
LABEL_4:
  if ( a1[8] )
  {
    if ( a2 != 2 )
    {
      v9 = SharedUserData.TickCountQuad - a1[8];
      a1[8] = v9;
      v10 = (__int64)Process[1].Header.WaitListHead.Flink ^ (__int64)Process[1].ThreadListHead.Flink;
      v13[0] = 2 * v9;
      v13[1] = dword_140D0C390;
      v16 = a1[6];
      v14 = (unsigned int)(*v7 >> 9);
      v15 = a1[5];
      v17 = v10 & 0x1FFFFFFFFFFFFFFFLL;
      return (struct _KTHREAD *)PfLogEvent(29, SharedUserData.TickCount.LowPart, v13, 0x28u, v11, v12);
    }
  }
  return result;
}
