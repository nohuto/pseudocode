/*
 * XREFs of USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0042560
 * Callers:
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1C00424F0 (USBPORTRTPM_EvtSmWorkItem.c)
 *     USBPORTRTPM_RunStateMachine @ 0x1C0042B6C (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C00187C0 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // rbp
  unsigned int v3; // r13d
  __int64 v4; // r12
  __int64 v5; // rsi
  unsigned int v6; // eax
  _DWORD *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  _DWORD *v11; // r8
  KIRQL v12; // r15
  __int64 v13; // r11
  int *v14; // rcx
  unsigned __int8 v15; // dl
  char v16; // r9
  unsigned __int8 v17; // r8
  int i; // eax
  unsigned int v19; // r9d
  __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // eax

  v1 = Context[214];
  v3 = Context[236];
  v4 = *((_QWORD *)Context + 117);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
  v6 = (*(__int64 (**)(void))v5)();
  v7 = *(_DWORD **)(v5 + 16);
  v8 = v6;
  if ( v7 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( v7[1] == 1002 )
        goto LABEL_6;
      v10 = 0LL;
      v11 = v7;
      while ( (*v11 & Context[232]) != Context[232] )
      {
        v9 = (unsigned int)(v9 + 1);
        v10 = (unsigned int)v9;
        v11 = &v7[2 * v9];
        if ( v11[1] == 1002 )
          goto LABEL_6;
      }
      v23 = v7[2 * v10 + 1];
      if ( v23 == 1002 )
      {
LABEL_6:
        v8 = 1001;
        goto LABEL_7;
      }
      v1 = (unsigned int)(v1 + 1);
      Context[v1 + 213] = v23;
      v24 = *((unsigned __int8 *)Context + 832);
      Context[214] = v1;
      Context[3 * v24 + 1] = v23;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      v25 = *((unsigned __int8 *)Context + 832);
      v26 = 3 * v25;
      Context[3 * v25] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (v23 - v3));
      if ( (*(_DWORD *)(v5 + 8) & 0x10) != 0 )
      {
        if ( KeGetCurrentIrql() )
          break;
      }
      v27 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _DWORD *, __int64))v5)(Context, v26, v11, v9);
      v7 = *(_DWORD **)(v5 + 16);
      v8 = v27;
      if ( !v7 )
        goto LABEL_7;
    }
    USBPORT_QueueWorkItem(
      *((_LIST_ENTRY **)Context + 121),
      *((PIO_WORKITEM *)Context + 123),
      (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
      DelayedWorkQueue,
      (_LIST_ENTRY *)Context,
      *((_BYTE *)Context + 948));
    return 1002;
  }
  else
  {
LABEL_7:
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
    while ( 1 )
    {
      LODWORD(v13) = 0;
      if ( *(_DWORD *)(v5 + 24) != 1000 )
      {
        v14 = (int *)(v5 + 24);
        do
        {
          if ( v14[1] != 1000 )
            break;
          v15 = *((_BYTE *)Context + 924);
          v16 = *((_BYTE *)Context + 925);
          v17 = v15;
          for ( i = *v14; v17 != v16; v17 = (v17 + 1) & 0xF )
          {
            v19 = Context[v17 + 215];
            if ( v19 != i )
            {
              v20 = v15;
              v15 = (v15 + 1) & 0xF;
              Context[v20 + 215] = v19;
            }
            v16 = *((_BYTE *)Context + 925);
          }
          v21 = v15;
          if ( v15 != v16 )
          {
            do
            {
              v22 = v21 & 0xF;
              v21 = (v21 + 1) & 0xF;
              Context[v22 + 215] = 1000;
            }
            while ( v21 != *((_BYTE *)Context + 925) );
          }
          *((_BYTE *)Context + 925) = v15;
          v13 = (unsigned int)(v13 + 1);
          v14 = (int *)(v5 + 24 + 8 * v13);
        }
        while ( *v14 != 1000 );
      }
      if ( (*(_DWORD *)(v5 + 8) & 8) == 0 )
        break;
      v1 = (unsigned int)(v1 - 1);
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = Context[v1 + 213];
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v12);
    Context[214] = v1;
  }
  return v8;
}
