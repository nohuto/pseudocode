/*
 * XREFs of NtUserGetRawInputData
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandle
 *     memmove
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
ULONG NtUserGetRawInputData(
        HRAWINPUT RawInputData,
        ULONG RawInputCommand,
        PVOID RawInputBuffer,
        PULONG RawInputBufferSize,
        ULONG RawInputHeaderSize)
{
  ULONG v9; // esi
  ULONG v10; // ebx
  __int64 v11; // rax
  _QWORD *v12; // r12
  int v13; // ecx
  ULONG *v14; // rax
  ULONG v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE v21[44]; // [rsp+20h] [rbp-78h] BYREF
  ULONG v22; // [rsp+4Ch] [rbp-4Ch]

  EnterSharedCrit(RawInputData, *(_QWORD *)&RawInputCommand);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21);
  v9 = 24;
  if ( RawInputHeaderSize != 24 )
  {
    goto LABEL_2;
  }
  v11 = HMValidateHandle((__int64)RawInputData, 0x12u);
  v10 = 0;
  if ( !v11 || (v12 = (_QWORD *)(v11 + 32), (v13 = *(_DWORD *)(v11 + 32)) != 0) && (unsigned int)(v13 - 1) > 1 )
  {
    UserSetLastError(6);
    v10 = -1;
    goto LABEL_28;
  }
  if ( RawInputCommand == 268435459 )
  {
    v9 = *(_DWORD *)(v11 + 36);
  }
  else if ( RawInputCommand != 268435461 )
  {
LABEL_2:
    v10 = -1;
    UserSetLastError(87);
    goto LABEL_28;
  }
  if ( RawInputBuffer )
  {
    v14 = RawInputBufferSize;
    if ( (unsigned __int64)RawInputBufferSize >= MmUserProbeAddress )
    {
      v14 = (ULONG *)MmUserProbeAddress;
    }
    v22 = *v14;
    if ( v22 < v9 )
    {
      v10 = -1;
      if ( (unsigned __int64)RawInputBufferSize >= MmUserProbeAddress )
      {
        RawInputBufferSize = (PULONG)MmUserProbeAddress;
      }
      *RawInputBufferSize = v9;
      UserSetLastError(122);
    }
    else
    {
      v15 = RawInputCommand - 268435459;
      if ( v15 )
      {
        if ( v15 == 2 )
        {
          if ( (unsigned __int64)RawInputBuffer >= MmUserProbeAddress )
          {
            RawInputBuffer = (PVOID)MmUserProbeAddress;
          }
          *(_OWORD *)RawInputBuffer = *(_OWORD *)v12;
          *((_QWORD *)RawInputBuffer + 2) = v12[2];
        }
      }
      else
      {
        ProbeForWrite(RawInputBuffer, v9, 4u);
        memmove(RawInputBuffer, v12, v9);
      }
      v10 = v9;
    }
  }
  else
  {
    if ( (unsigned __int64)RawInputBufferSize >= MmUserProbeAddress )
    {
      RawInputBufferSize = (PULONG)MmUserProbeAddress;
    }
    *RawInputBufferSize = v9;
  }
LABEL_28:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
  UserSessionSwitchLeaveCrit(v17, v16, v18, v19);
  return v10;
}
