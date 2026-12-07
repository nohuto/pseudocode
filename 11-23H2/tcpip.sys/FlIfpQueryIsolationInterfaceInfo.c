/*
 * XREFs of FlIfpQueryIsolationInterfaceInfo
 * Callers:
 *     FlIfStart
 * Callees:
 *     FlIfpAllocateIsolationInterface
 */

__int64 FlIfpQueryIsolationInterfaceInfo()
{
  unsigned int v0; // ebx
  __int64 result; // rax
  unsigned int v2; // edi
  __int64 v3; // [rsp+20h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-40h]
  __int64 v5; // [rsp+40h] [rbp-30h]
  __int64 v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-10h]
  unsigned int v8; // [rsp+90h] [rbp+20h] BYREF
  __int64 v9; // [rsp+98h] [rbp+28h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+30h] BYREF

  v0 = 0;
  LOBYTE(v7) = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 32;
  LODWORD(v3) = 16;
  v10 = 0LL;
  v9 = 0LL;
  v8 = 0;
  result = NsiAllocateAndGetTable(
             0LL,
             (__int64)&NPI_MS_NDIS_MODULEID,
             15LL,
             (__int64)&v10,
             v3,
             (__int64)&v9,
             v4,
             0LL,
             v5,
             0LL,
             v6,
             (__int64)&v8,
             v7);
  v2 = result;
  if ( (int)result >= 0 )
  {
    if ( v8 )
    {
      do
      {
        FlIfpAllocateIsolationInterface(
          *(PVOID *)(v10 + 16LL * v0),
          (__int128 *)(32LL * v0 + v9 + 16),
          *(_DWORD *)(v10 + 16LL * v0 + 8),
          *(_QWORD *)(32LL * v0 + v9 + 8));
        ++v0;
      }
      while ( v0 < v8 );
    }
    NsiFreeTable(v10, v9, 0LL, 0LL);
    return v2;
  }
  return result;
}
