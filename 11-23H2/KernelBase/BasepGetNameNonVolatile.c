/*
 * XREFs of BasepGetNameNonVolatile @ 0x18017B9F0
 * Callers:
 *     BasepGetLatestName @ 0x18017B9A4 (BasepGetLatestName.c)
 *     BasepGetNameNonVolatile @ 0x18017B9F0 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x18017B8F8 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x18017B9F0 (BasepGetNameNonVolatile.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18017BC00 (BasepGetNameNonVolatileFromReg.c)
 */

__int64 __fastcall BasepGetNameNonVolatile(__int64 a1)
{
  __int64 v1; // rdx
  wchar_t *v2; // rdi
  __int64 v3; // rbp
  WCHAR *NameNonVolatile; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  WCHAR *ComputerName; // rbx
  unsigned int v8; // r14d
  wchar_t *Heap; // rax

  v1 = (unsigned int)a1;
  v2 = 0LL;
  LODWORD(v3) = 0;
  if ( !(_DWORD)a1 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  v1 = (unsigned int)(a1 - 1);
  if ( (_DWORD)a1 == 1 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  v1 = (unsigned int)(a1 - 2);
  if ( (_DWORD)a1 == 2 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  if ( (_DWORD)a1 == 3 )
    goto LABEL_9;
  v1 = (unsigned int)(a1 - 4);
  if ( (_DWORD)a1 == 4 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  v1 = (unsigned int)(a1 - 5);
  if ( (_DWORD)a1 == 5 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  v1 = (unsigned int)(a1 - 6);
  if ( (_DWORD)a1 == 6 )
    return BasepGetNameNonVolatileFromReg(a1, v1);
  if ( (_DWORD)a1 != 7 )
    return (__int64)v2;
LABEL_9:
  NameNonVolatile = (WCHAR *)BasepGetNameNonVolatile(1LL);
  v5 = BasepGetNameNonVolatile(2LL);
  v6 = -1LL;
  ComputerName = (WCHAR *)v5;
  if ( NameNonVolatile )
  {
    if ( !v5 )
      ComputerName = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsDomain);
    goto LABEL_16;
  }
  if ( !v5 )
    return 0LL;
  NameNonVolatile = BasepGetComputerNameExWRtlAlloc(ComputerNameDnsHostname);
  if ( NameNonVolatile )
  {
LABEL_16:
    v3 = -1LL;
    do
      ++v3;
    while ( NameNonVolatile[v3] );
    if ( !ComputerName )
      goto LABEL_30;
    goto LABEL_19;
  }
  do
LABEL_19:
    ++v6;
  while ( ComputerName[v6] );
  if ( (_DWORD)v6 && (_DWORD)v3 )
  {
    if ( (_DWORD)v6 == 1 && *ComputerName == 46 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
      ComputerName = 0LL;
      LODWORD(v6) = 0;
    }
    v8 = v3 + v6 + 2;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v8);
    v2 = Heap;
    if ( Heap )
    {
      wcscpy_s(Heap, v8, NameNonVolatile);
      wcscat_s(v2, v8, L".");
      if ( ComputerName )
        wcscat_s(v2, v8, ComputerName);
    }
    if ( NameNonVolatile )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NameNonVolatile);
    goto LABEL_31;
  }
LABEL_30:
  v2 = NameNonVolatile;
LABEL_31:
  if ( ComputerName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ComputerName);
  return (__int64)v2;
}
