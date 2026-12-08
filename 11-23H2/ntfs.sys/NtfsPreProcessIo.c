/*
 * XREFs of NtfsPreProcessIo
 * Callers:
 *     NtfsMultipleAsync
 *     NtfsNonCachedIo
 *     NtfsSingleAsync
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall NtfsPreProcessIo(__int64 a1, _IRP *a2, unsigned int a3))()
{
  char v4; // r11
  signed __int32 v7; // ecx
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  void *v10; // rcx
  __int64 (__fastcall *result)(); // rax
  _IO_STACK_LOCATION *v12; // rdx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  if ( !a3 )
  {
    v7 = 0;
    if ( v4 )
    {
      goto LABEL_5;
    }
LABEL_14:
    p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
    result = (__int64 (__fastcall *)())a2->Tail.Overlay.CurrentStackLocation;
    *((_BYTE *)result + 3) |= 1u;
    if ( v7 )
    {
      return result;
    }
    goto LABEL_6;
  }
  if ( !v4 )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)&a2->AssociatedIrp, a3);
    goto LABEL_14;
  }
  a2->AssociatedIrp.IrpCount = a3;
LABEL_5:
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
LABEL_6:
  if ( a3 )
  {
    CurrentStackLocation = p_CurrentStackLocation->CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&p_CurrentStackLocation->CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
  }
  v10 = *(void **)(a1 + 200);
  result = (__int64 (__fastcall *)())NtfsMasterIrpSyncCompletionRoutine;
  v12 = p_CurrentStackLocation->CurrentStackLocation;
  if ( !v4 )
  {
    result = (__int64 (__fastcall *)())NtfsMasterIrpAsyncCompletionRoutine;
  }
  v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)result;
  v12[-1].Context = v10;
  v12[-1].Control = -32;
  if ( a3 )
  {
    --a2->CurrentLocation;
    --p_CurrentStackLocation->CurrentStackLocation;
  }
  return result;
}
