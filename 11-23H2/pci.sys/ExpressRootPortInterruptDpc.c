/*
 * XREFs of ExpressRootPortInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 *     PciProcessHotPlugInterrupts
 */

void __fastcall ExpressRootPortInterruptDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  _IO_REMOVE_LOCK **v4; // rax
  _IO_REMOVE_LOCK *v6; // rbp
  char v7; // di
  bool v8; // zf
  __int64 v9; // rax
  _KINTERRUPT *v10; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v4 = (_IO_REMOVE_LOCK **)*((_QWORD *)SystemArgument2 + 1);
  SynchronizeContext = 0LL;
  v12 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 456, 0, 0);
    if ( (v7 & 8) != 0 )
    {
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( (v7 & 1) != 0 )
    {
      ExpressBridgeEnqueuePassivePmeWorkItem((__int64)SystemArgument2, 1);
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = *((_DWORD *)SystemArgument2 + 465) == 3;
      v9 = *((_QWORD *)SystemArgument2 + 225);
      v10 = (_KINTERRUPT *)*((_QWORD *)SystemArgument2 + 239);
      v12 = 0LL;
      *((_QWORD *)&SynchronizeContext + 1) = v9;
      *(_QWORD *)&SynchronizeContext = SystemArgument2 + 1824;
      if ( v8 )
      {
        v10 = (_KINTERRUPT *)*((_QWORD *)v10 + 3);
      }
      KeSynchronizeExecution(v10, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, &SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 225), (__int64)&v12);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
