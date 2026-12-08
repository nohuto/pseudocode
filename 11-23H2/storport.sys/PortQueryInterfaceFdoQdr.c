/*
 * XREFs of PortQueryInterfaceFdoQdr
 * Callers:
 *     RaidAdapterQueryInterfaceIrp
 * Callees:
 *     memmove
 */

__int64 __fastcall PortQueryInterfaceFdoQdr(__int64 a1, _IRP *a2, int *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v4; // ebx
  unsigned __int16 *QuadPart; // r10
  int v7; // r8d
  int *v8; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  QuadPart = (unsigned __int16 *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  if ( !QuadPart )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    return (unsigned int)-1073741670;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x18u )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *a3;
  v8 = (int *)(QuadPart + 4);
  if ( *QuadPart < (unsigned int)(8 * v7 + 16) )
  {
    *v8 = v7;
    return (unsigned int)-2147483643;
  }
  else
  {
    memmove(v8, a3, (unsigned int)(8 * v7 + 8));
  }
  return v4;
}
