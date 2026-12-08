/*
 * XREFs of RaUnitCheckRemoveState
 * Callers:
 *     RaUnitAcquireRemoveLock
 *     RaUnitStartResetIo
 * Callees:
 *     RaUnitCheckRemoveStateForDisabled
 */

__int64 __fastcall RaUnitCheckRemoveState(__int64 a1, _IRP *a2)
{
  __int64 result; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  if ( *(_DWORD *)(a1 + 48) != 5 )
  {
    if ( *(_DWORD *)(a1 + 48) != 6 )
    {
      if ( *(_DWORD *)(a1 + 48) == 7 )
      {
        return RaUnitCheckRemoveStateForDisabled(a1, a2);
      }
      else
      {
        return 0LL;
      }
    }
    return 3221225558LL;
  }
  result = 0LL;
  if ( !a2 )
  {
    return 3221225558LL;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction != 27
    && (CurrentStackLocation->MajorFunction != 14 || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 266276) )
  {
    return 3221225558LL;
  }
  return result;
}
