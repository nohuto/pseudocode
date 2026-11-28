/*
 * XREFs of sub_1C00427B0 @ 0x1C00427B0
 * Callers:
 *     sub_1C0042068 @ 0x1C0042068 (sub_1C0042068.c)
 *     sub_1C0042130 @ 0x1C0042130 (sub_1C0042130.c)
 * Callees:
 *     sub_1C001E7F0 @ 0x1C001E7F0 (sub_1C001E7F0.c)
 *     sub_1C00421A0 @ 0x1C00421A0 (sub_1C00421A0.c)
 *     sub_1C0042470 @ 0x1C0042470 (sub_1C0042470.c)
 *     sub_1C00425EC @ 0x1C00425EC (sub_1C00425EC.c)
 */

char __fastcall sub_1C00427B0(char *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // rbp
  int v5; // r12d
  int v9; // eax
  int v10; // edi

  v3 = *((_QWORD *)Context + 117);
  v4 = (KSPIN_LOCK *)(Context + 840);
  v5 = *((_DWORD *)Context + 236);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v9 = sub_1C00425EC((__int64)Context);
      v10 = v9;
      if ( v9 == 1000 )
      {
        Context[848] = 0;
        return v9;
      }
    }
    else
    {
      v10 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v4, *a3);
    if ( !sub_1C0042470((__int64)Context, v10) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 214) + 852] - v5))
                    + 8LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = sub_1C00421A0((unsigned int *)Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc(v4);
  }
  sub_1C001E7F0(
    *((_LIST_ENTRY **)Context + 121),
    *((PIO_WORKITEM *)Context + 123),
    (PIO_WORKITEM_ROUTINE_EX)sub_1C0042130,
    DelayedWorkQueue,
    (_LIST_ENTRY *)Context,
    Context[948]);
LABEL_12:
  LOBYTE(v9) = KeAcquireSpinLockRaiseToDpc(v4);
  *a3 = v9;
  return v9;
}
