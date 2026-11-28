/*
 * XREFs of BasepGetNameNonVolatileFromReg @ 0x1801944E0
 * Callers:
 *     BasepGetNameNonVolatile @ 0x1801942E0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x1800C8ADC (BasepGetNameFromReg.c)
 */

PVOID __fastcall BasepGetNameNonVolatileFromReg(int a1)
{
  PVOID Heap; // rbx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rbp
  int NameFromReg; // eax
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  Heap = 0LL;
  v11 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( !v2 )
    {
LABEL_9:
      v7 = L"DnscacheTcpipParameters";
      v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v9 = L"NV Hostname";
      goto LABEL_11;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
LABEL_8:
      v7 = L"DnscacheTcpipParameters";
      v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v9 = L"NV Domain";
      goto LABEL_11;
    }
    v4 = v3 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return 0LL;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v7 = 0LL;
  v8 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
  v9 = L"ComputerName";
LABEL_11:
  NameFromReg = BasepGetNameFromReg((__int64)v7, (__int64)v8, (__int64)v9, 0LL, &v11);
  if ( NameFromReg == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v11);
    if ( !Heap )
      return 0LL;
    NameFromReg = BasepGetNameFromReg((__int64)v7, (__int64)v8, (__int64)v9, (__int64)Heap, &v11);
  }
  if ( NameFromReg < 0 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return 0LL;
  }
  return Heap;
}
