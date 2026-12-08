/*
 * XREFs of PortQueryInterfaceFdoInfo
 * Callers:
 *     RaidAdapterQueryInterfaceIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall PortQueryInterfaceFdoInfo(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 result; // rax
  _LARGE_INTEGER ByteOffset; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  result = 0LL;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( !ByteOffset.QuadPart || CurrentStackLocation->Parameters.QueryInterface.Size < 0x10u )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)ByteOffset.QuadPart < 0x10u )
  {
    *(_WORD *)ByteOffset.QuadPart = 16;
    return 2147483653LL;
  }
  else
  {
    *(_QWORD *)(ByteOffset.QuadPart + 8) = a3;
  }
  return result;
}
