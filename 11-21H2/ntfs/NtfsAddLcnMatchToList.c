/*
 * XREFs of NtfsAddLcnMatchToList @ 0x1C021FF7C
 * Callers:
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 */

void *__fastcall NtfsAddLcnMatchToList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _UNICODE_STRING *PoolWithTag; // rsi
  _UNICODE_STRING *v10; // r13
  WCHAR *v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  signed int v15; // eax
  int v16; // ebx
  __int64 v17; // r14
  _WORD *v18; // r12
  unsigned int v19; // r14d
  unsigned int v20; // edi
  PWCH Buffer; // rbx
  unsigned int MaximumLength; // eax
  WCHAR *v23; // rax
  size_t Length; // r8
  PVOID v25; // rbx
  unsigned int v26; // eax
  void *result; // rax
  char v28; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 176);
  v28 = 0;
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
  v13 = *(_DWORD *)(v4 + 4);
  if ( (v13 & 0x100) != 0 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 4u;
    v13 = *(_DWORD *)(v4 + 4);
  }
  if ( (v13 & 0x20000) != 0 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 8u;
    v13 = *(_DWORD *)(v4 + 4);
  }
  if ( (v13 & 4) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 1u;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 2u;
  if ( *(_DWORD *)(a3 + 248) == 128 )
  {
    v14 = 0x1000000;
  }
  else if ( *(_DWORD *)(a3 + 248) == 160 )
  {
    v14 = 0x2000000;
  }
  else
  {
    v14 = 50331648;
  }
  LODWORD(PoolWithTag[1].Buffer) |= v14;
  v15 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, v10, &v28, 0, 0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x1257B6u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1202102LL);
  }
  v17 = -1LL;
  v18 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 4688LL) + 160LL * (unsigned int)((*(_DWORD *)(a3 + 248) >> 4) - 1));
  do
    ++v17;
  while ( v18[v17] );
  v19 = 2 * v17;
  v20 = v10->Length + 4 + v19 + *(unsigned __int16 *)(a3 + 256);
  if ( v28 )
  {
    if ( v20 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x1257E4u);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202148LL);
    }
    if ( v20 > PoolWithTag[2].MaximumLength )
    {
      v25 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20, 0x6646744Eu);
      memmove(v25, PoolWithTag[2].Buffer, v10->Length);
      ExFreePoolWithTag(PoolWithTag[2].Buffer, 0);
      PoolWithTag[2].Buffer = (PWCH)v25;
      PoolWithTag[2].MaximumLength = v20;
    }
  }
  else
  {
    Buffer = PoolWithTag[2].Buffer;
    PoolWithTag[2].Buffer = 0LL;
    if ( v20 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x1257D1u);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202129LL);
    }
    MaximumLength = PoolWithTag[2].MaximumLength;
    if ( v20 > MaximumLength )
    {
      PoolWithTag[2].MaximumLength = v20;
      LOWORD(MaximumLength) = v20;
    }
    v23 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)MaximumLength, 0x6646744Eu);
    Length = v10->Length;
    PoolWithTag[2].Buffer = v23;
    memmove(v23, Buffer, Length);
  }
  PoolWithTag[2].Buffer[(unsigned __int64)v10->Length >> 1] = 58;
  memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, *(const void **)(a3 + 264), *(unsigned __int16 *)(a3 + 256));
  v26 = (unsigned __int16)(v10->Length + *(_WORD *)(a3 + 256) + 2);
  v10->Length = v26;
  PoolWithTag[2].Buffer[(unsigned __int64)v26 >> 1] = 58;
  result = memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, v18, v19);
  v10->Length += v19 + 2;
  return result;
}
