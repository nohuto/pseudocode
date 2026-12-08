/*
 * XREFs of RaUnitCheckRemoveStateForDisabled
 * Callers:
 *     RaUnitCheckRemoveState
 *     RaUnitScsiIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall RaUnitCheckRemoveStateForDisabled(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned __int8 MajorFunction; // cl
  unsigned __int8 MinorFunction; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // r9
  char FullCreateOptions; // r8

  if ( !a2 )
  {
    return 3221225558LL;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
    if ( FullCreateOptions == 40 )
    {
      FullCreateOptions = SecurityContext->FullCreateOptions;
    }
    if ( MinorFunction == 0xF0 || FullCreateOptions == 1 )
    {
      return 0LL;
    }
  }
  if ( MajorFunction == 27 )
  {
    return 0LL;
  }
  if ( MajorFunction == 14 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 266264 )
    {
      return 3221225558LL;
    }
    return 0LL;
  }
  if ( MajorFunction != 22 )
  {
    return 3221225558LL;
  }
  return MinorFunction != 2 ? 0xC0000056 : 0;
}
