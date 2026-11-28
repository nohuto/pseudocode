/*
 * XREFs of NtfsAddLcnMatchToList @ 0x1C0229468
 * Callers:
 *     NtfsLookupLcnWorker @ 0x1C0231DA0 (NtfsLookupLcnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C01031F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 */

void *__fastcall NtfsAddLcnMatchToList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _UNICODE_STRING *PoolWithTag; // rsi
  _UNICODE_STRING *v10; // r13
  WCHAR *v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  signed int v14; // eax
  int v15; // ebx
  __int64 v16; // r14
  _WORD *v17; // r12
  unsigned int v18; // r14d
  unsigned int v19; // edi
  PWCH Buffer; // rbx
  unsigned int MaximumLength; // eax
  WCHAR *v22; // rax
  size_t Length; // r8
  PVOID v24; // rbx
  unsigned int v25; // eax
  void *result; // rax
  char v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 176);
  v27 = 0;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6646744Eu);
  v10 = PoolWithTag + 2;
  PoolWithTag->Buffer = (PWCH)PoolWithTag;
  *(_QWORD *)&PoolWithTag->Length = PoolWithTag;
  *(_QWORD *)&PoolWithTag[1].Length = a4;
  LODWORD(PoolWithTag[1].Buffer) = 0;
  RtlInitUnicodeString(PoolWithTag + 2, 0LL);
  v11 = (WCHAR *)(a2 + 8);
  v12 = *(_QWORD *)v11;
  if ( *(WCHAR **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *(_QWORD *)&PoolWithTag->Length = v12;
  PoolWithTag->Buffer = v11;
  *(_QWORD *)(v12 + 8) = PoolWithTag;
  *(_QWORD *)v11 = PoolWithTag;
  if ( (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 4u;
  if ( (*(_DWORD *)(v4 + 4) & 0x20000) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 8u;
  if ( (*(_DWORD *)(v4 + 4) & 4) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 1u;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 2u;
  if ( *(_DWORD *)(a3 + 248) == 128 )
  {
    v13 = 0x1000000;
  }
  else if ( *(_DWORD *)(a3 + 248) == 160 )
  {
    v13 = 0x2000000;
  }
  else
  {
    v13 = 50331648;
  }
  LODWORD(PoolWithTag[1].Buffer) |= v13;
  v14 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, v10, &v27, 0, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x125761u);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 1202017LL);
  }
  v16 = -1LL;
  v17 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 4704LL) + 160LL * (unsigned int)((*(_DWORD *)(a3 + 248) >> 4) - 1));
  do
    ++v16;
  while ( v17[v16] );
  v18 = 2 * v16;
  v19 = *(unsigned __int16 *)(a3 + 256) + 4 + v18 + v10->Length;
  if ( v27 )
  {
    if ( v19 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x12578Fu);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202063LL);
    }
    if ( v19 > PoolWithTag[2].MaximumLength )
    {
      v24 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v19, 0x6646744Eu);
      memmove(v24, PoolWithTag[2].Buffer, v10->Length);
      ExFreePoolWithTag(PoolWithTag[2].Buffer, 0);
      PoolWithTag[2].Buffer = (PWCH)v24;
      PoolWithTag[2].MaximumLength = v19;
    }
  }
  else
  {
    Buffer = PoolWithTag[2].Buffer;
    PoolWithTag[2].Buffer = 0LL;
    if ( v19 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x12577Cu);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202044LL);
    }
    MaximumLength = PoolWithTag[2].MaximumLength;
    if ( v19 > MaximumLength )
    {
      PoolWithTag[2].MaximumLength = v19;
      LOWORD(MaximumLength) = v19;
    }
    v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)MaximumLength, 0x6646744Eu);
    Length = v10->Length;
    PoolWithTag[2].Buffer = v22;
    memmove(v22, Buffer, Length);
  }
  PoolWithTag[2].Buffer[(unsigned __int64)v10->Length >> 1] = 58;
  memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, *(const void **)(a3 + 264), *(unsigned __int16 *)(a3 + 256));
  v25 = (unsigned __int16)(v10->Length + *(_WORD *)(a3 + 256) + 2);
  v10->Length = v25;
  PoolWithTag[2].Buffer[(unsigned __int64)v25 >> 1] = 58;
  result = memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, v17, v18);
  v10->Length += v18 + 2;
  return result;
}
