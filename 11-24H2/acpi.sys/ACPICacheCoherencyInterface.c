/*
 * XREFs of ACPICacheCoherencyInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyEndpoint
 */

__int64 __fastcall ACPICacheCoherencyInterface(__int64 a1, _IO_STACK_LOCATION *a2)
{
  _LARGE_INTEGER ByteOffset; // r9
  unsigned int v3; // r8d
  int v4; // ecx
  char v5; // al
  __int64 v6; // r9
  __int64 v7; // rdx
  _WORD *v8; // r9
  __int16 v9; // r11

  ByteOffset = a2->Parameters.Read.ByteOffset;
  v3 = -1073741637;
  if ( a2->Parameters.QueryInterface.Size >= 0x28u )
  {
    if ( a2->Parameters.QueryInterface.Version && (*(_DWORD *)(a1 + 1120) & 0x1000000) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 940) - 2;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          return v3;
        }
        v5 = 0;
      }
      else
      {
        v5 = 1;
      }
      *(_BYTE *)(ByteOffset.QuadPart + 32) = v5;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = 0LL;
      *(_WORD *)(ByteOffset.QuadPart + 2) = 1;
      AcpiGetDriverProxyEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiInterfaceDereference);
      AcpiGetDriverProxyEndpoint((_QWORD *)(v6 + 24), v7);
      v3 = 0;
      *v8 = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
