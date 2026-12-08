/*
 * XREFs of RaidAdapterQueryCoolingInterface
 * Callers:
 *     RaidAdapterQueryInterfaceIrp
 * Callees:
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterQueryCoolingInterface(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _LARGE_INTEGER ByteOffset; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 14) )
  {
    return 3221225659LL;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x38u
    || !CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225485LL;
  }
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  *(_QWORD *)(ByteOffset.QuadPart + 40) = 0LL;
  *(_QWORD *)(ByteOffset.QuadPart + 16) = RaidNullReference;
  *(_QWORD *)(ByteOffset.QuadPart + 24) = RaidNullReference;
  *(_QWORD *)(ByteOffset.QuadPart + 48) = RaidAdapterPassiveCoolingCallback;
  *(_DWORD *)ByteOffset.QuadPart = 65592;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
  return 0LL;
}
