/*
 * XREFs of MiAddPageToInsertList
 * Callers:
 *     MiFinishHardFault
 *     MiInsertProtectedStandbyPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiCanBatchHardFaultPages
 *     MiCanBatchSystemCacheUnmapPages
 *     MiDecrementShareCount
 *     MiEnqueuePageList
 *     MiHardFaultPageRelease
 *     MiInsertPagesInList
 *     MiPfnReferenceCountIsZero
 *     MiReleaseWriteInProgressCharges
 */

__int64 __fastcall MiAddPageToInsertList(__int64 a1, __int64 *a2, unsigned __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 v8; // rdi
  int CanBatchHardFaultPages; // eax
  int v10; // ecx
  __int64 result; // rax
  __int64 v12; // r9
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 96);
  v8 = 48 * a3 - 0x220000000000LL;
  if ( v4 == 3 )
  {
    goto LABEL_21;
  }
  if ( *(_QWORD *)a1 )
  {
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      MiInsertPagesInList(a1, 0);
      if ( !*(_QWORD *)a1 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v14);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  if ( v4 == 2 )
  {
    CanBatchHardFaultPages = MiCanBatchHardFaultPages(a2, v8);
    goto LABEL_6;
  }
  if ( !v4 )
  {
    CanBatchHardFaultPages = MiCanBatchSystemCacheUnmapPages(a2, v8);
LABEL_6:
    v10 = CanBatchHardFaultPages;
    if ( CanBatchHardFaultPages )
    {
      goto LABEL_7;
    }
LABEL_16:
    if ( v4 == 1 )
    {
      MiReleaseWriteInProgressCharges(
        *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)),
        1uLL,
        1LL,
        a4);
    }
    goto LABEL_18;
  }
  *(_BYTE *)(v8 + 34) &= ~8u;
  if ( (*(_BYTE *)a2 & 0x42) != 0 )
  {
    *(_BYTE *)(v8 + 34) |= 0x10u;
  }
  if ( (*(_WORD *)(v8 + 32))-- != 1 )
  {
    goto LABEL_16;
  }
  if ( (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) != 0 || (*(_BYTE *)(v8 + 35) & 0x50) != 0 )
  {
    v10 = 2;
  }
  else
  {
LABEL_21:
    v10 = 1;
  }
LABEL_7:
  if ( !*(_QWORD *)a1 )
  {
    if ( (*(_BYTE *)(v8 + 34) & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 8) = 3;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 2;
    }
  }
  if ( v10 == 1 )
  {
    return MiEnqueuePageList(a1, a3);
  }
  MiInsertPagesInList(a1, 1);
  if ( !v4 )
  {
    MiDecrementShareCount(v8);
    goto LABEL_18;
  }
  if ( v4 != 2 )
  {
    MiReleaseWriteInProgressCharges(
      *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)),
      1uLL,
      1LL,
      v12);
    MiPfnReferenceCountIsZero(v8, a3);
LABEL_18:
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return result;
  }
  MiHardFaultPageRelease(a2, v8);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
