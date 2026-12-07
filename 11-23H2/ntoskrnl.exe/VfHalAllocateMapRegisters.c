/*
 * XREFs of VfHalAllocateMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ADD_MAP_REGISTERS
 *     ViAllocateMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfHalAllocateMapRegisters(ULONG_PTR a1, unsigned int a2, unsigned int a3, char **a4)
{
  __int64 v5; // rsi
  ULONG_PTR RealDmaAdapter; // rdi
  int MapRegisters; // r14d
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  char *MapRegisterFile; // rax

  v5 = a3;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( !VfRealHalAllocateMapRegisters )
  {
    return 3221225473LL;
  }
  MapRegisters = VfRealHalAllocateMapRegisters(RealDmaAdapter, a2, (unsigned int)v5, a4);
  if ( MapRegisters >= 0 )
  {
    AdapterInformationInternal = ViGetAdapterInformationInternal(RealDmaAdapter, 1);
    if ( AdapterInformationInternal )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( ViDoubleBufferDma
            && !BYTE1(AdapterInformationInternal[4].Blink)
            && (MapRegisterFile = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, a2)) != 0LL )
          {
            *((_QWORD *)MapRegisterFile + 6) = *a4;
            *a4 = MapRegisterFile;
          }
          else if ( !*a4 )
          {
            *a4 = (char *)-559026163LL;
          }
          ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a2, 1);
          a4 += 2;
          --v5;
        }
        while ( v5 );
      }
    }
  }
  return (unsigned int)MapRegisters;
}
