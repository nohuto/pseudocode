/*
 * XREFs of BasepGetNameNonVolatile @ 0x18014F458
 * Callers:
 *     BasepGetLatestName @ 0x18014F40C (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x18014F458 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x18014F360 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x18014F458 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18014F650 (BasepGetNameNonVolatileFromReg.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(int a1)
{
  wchar_t *v1; // rdi
  __int64 v2; // rbp
  WCHAR *NameNonVolatile; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  WCHAR *ComputerName; // rbx
  unsigned int v7; // r14d
  wchar_t *Heap; // rax

  v1 = 0LL;
  LODWORD(v2) = 0;
  if ( a1 < 0 )
    return (__int64)v1;
  if ( a1 <= 2 )
    return BasepGetNameNonVolatileFromReg();
  if ( a1 == 3 )
    goto LABEL_6;
  if ( a1 <= 6 )
    return BasepGetNameNonVolatileFromReg();
  if ( a1 != 7 )
    return (__int64)v1;
LABEL_6:
  NameNonVolatile = (WCHAR *)BasepGetNameNonVolatile(1LL);
  v4 = BasepGetNameNonVolatile(2LL);
  v5 = -1LL;
  ComputerName = (WCHAR *)v4;
  if ( NameNonVolatile )
  {
    if ( !v4 )
      ComputerName = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
    goto LABEL_13;
  }
  if ( !v4 )
    return 0LL;
  NameNonVolatile = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
  if ( NameNonVolatile )
  {
LABEL_13:
    v2 = -1LL;
    do
      ++v2;
    while ( NameNonVolatile[v2] );
    if ( !ComputerName )
      goto LABEL_27;
    goto LABEL_16;
  }
  do
LABEL_16:
    ++v5;
  while ( ComputerName[v5] );
  if ( (_DWORD)v5 && (_DWORD)v2 )
  {
    if ( (_DWORD)v5 == 1 && *ComputerName == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
      ComputerName = 0LL;
      LODWORD(v5) = 0;
    }
    v7 = v2 + v5 + 2;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v7);
    v1 = Heap;
    if ( Heap )
    {
      wcscpy_s(Heap, v7, NameNonVolatile);
      wcscat_s(v1, v7, L".");
      if ( ComputerName )
        wcscat_s(v1, v7, ComputerName);
    }
    if ( NameNonVolatile )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NameNonVolatile);
    goto LABEL_28;
  }
LABEL_27:
  v1 = NameNonVolatile;
LABEL_28:
  if ( ComputerName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  return (__int64)v1;
}
