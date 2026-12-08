/*
 * XREFs of PortQueryInterfacePdoInfo
 * Callers:
 *     RaUnitQueryInterfaceIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall PortQueryInterfacePdoInfo(__int64 a1, _IRP *a2, __int64 a3, _QWORD *a4, _OWORD *a5, char a6, int a7)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v8; // ecx
  _LARGE_INTEGER ByteOffset; // rdx
  _BYTE *v11; // r9
  _BYTE *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = 0;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( ByteOffset.QuadPart && CurrentStackLocation->Parameters.QueryInterface.Size >= 0x38u )
  {
    if ( *(_WORD *)ByteOffset.QuadPart < 0x38u )
    {
      *(_WORD *)ByteOffset.QuadPart = 56;
      return (unsigned int)-2147483643;
    }
    else
    {
      v11 = (_BYTE *)(ByteOffset.QuadPart + 24);
      *(_BYTE *)(ByteOffset.QuadPart + 16) = a6;
      *(_DWORD *)(ByteOffset.QuadPart + 20) = a7;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = a3;
      v12 = (_BYTE *)(ByteOffset.QuadPart + 33);
      *(_QWORD *)(ByteOffset.QuadPart + 24) = 0LL;
      *(_BYTE *)(ByteOffset.QuadPart + 32) = 0;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = *a4;
      *(_OWORD *)(ByteOffset.QuadPart + 33) = 0LL;
      *(_BYTE *)(ByteOffset.QuadPart + 49) = 0;
      v13 = 8LL;
      *(_OWORD *)(ByteOffset.QuadPart + 33) = *a5;
      do
      {
        if ( !*v11 )
        {
          *v11 = 32;
        }
        ++v11;
        --v13;
      }
      while ( v13 );
      *(_BYTE *)(ByteOffset.QuadPart + 32) = 0;
      v14 = 16LL;
      do
      {
        if ( !*v12 )
        {
          *v12 = 32;
        }
        ++v12;
        --v14;
      }
      while ( v14 );
      *(_BYTE *)(ByteOffset.QuadPart + 49) = 0;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
