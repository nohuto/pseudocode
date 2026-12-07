/*
 * XREFs of NtUserAttachThreadInput
 * Callers:
 *     <none>
 * Callees:
 *     DisassociateShellFrameAppThreads2
 *     UserSetLastError
 *     zzzAttachThreadInput
 */

NTSTATUS NtUserAttachThreadInput(ULONG IdAttach, ULONG IdAttachTo, BOOL Attach)
{
  __int64 v6; // rax
  NTSTATUS v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // edx
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v18; // edx
  ULONG v19; // ecx
  __int64 v20; // rdx
  _LIST_ENTRY *v21; // rcx

  EnterCrit(0LL, 0LL);
  v6 = PtiFromThreadId(IdAttach);
  v7 = 0;
  v8 = v6;
  if ( !v6 )
  {
    goto LABEL_19;
  }
  v9 = PtiFromThreadId(IdAttachTo);
  v10 = v9;
  if ( !v9 || !*(_QWORD *)(v8 + 464) || !*(_QWORD *)(v9 + 464) )
  {
    goto LABEL_19;
  }
  v11 = *(_DWORD *)(v8 + 1280);
  if ( Attach )
  {
    if ( (v11 & 0x40000) != 0 || _bittest((const signed __int32 *)(v9 + 1280), 0x12u) )
    {
      v19 = 5;
      goto LABEL_16;
    }
    goto LABEL_8;
  }
  v18 = v11 & 0x40000;
  if ( v18 )
  {
    if ( (*(_DWORD *)(v9 + 1280) & 0x40000) != 0 )
    {
LABEL_19:
      v19 = 87;
      goto LABEL_16;
    }
  }
  if ( v18 )
  {
    v20 = v9;
    v21 = (_LIST_ENTRY *)v8;
  }
  else
  {
    if ( (*(_DWORD *)(v9 + 1280) & 0x40000) == 0 )
    {
      goto LABEL_8;
    }
    v20 = v8;
    v21 = (_LIST_ENTRY *)v9;
  }
  DisassociateShellFrameAppThreads2(v21, v20);
LABEL_8:
  v12 = zzzAttachThreadInput(v8, v10, Attach);
  if ( v12 < 0 )
  {
    v19 = RtlNtStatusToDosError(v12);
LABEL_16:
    UserSetLastError(v19);
    goto LABEL_10;
  }
  v7 = STATUS_WAIT_1;
LABEL_10:
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  return v7;
}
