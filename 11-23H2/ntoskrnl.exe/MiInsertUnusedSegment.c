/*
 * XREFs of MiInsertUnusedSegment
 * Callers:
 *     MiCheckControlArea
 *     MiCleanSection
 *     MiDeleteCachedSegment
 *     MiDeleteCachedSubsection
 *     MiFlushControlArea
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiSetDeleteOnClose
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiSetTimerEx
 *     MiComputePagedPoolSegmentBytes
 *     MiConvertStaticSubsections
 *     MiReleaseControlAreaCharges
 */

__int64 __fastcall MiInsertUnusedSegment(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rsi
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  _QWORD *v12; // rdx

  v1 = *(_DWORD *)(a1 + 56);
  v2 = 0LL;
  if ( (v1 & 0x100) == 0 )
  {
    if ( (v1 & 0x20) == 0 )
    {
      v2 = MiConvertStaticSubsections(a1);
    }
    v4 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 1408));
    if ( !v2 )
    {
      v2 = MiReleaseControlAreaCharges(a1, 1LL);
    }
    v5 = *(_DWORD *)(a1 + 56) | 0x10000000;
    *(_DWORD *)(a1 + 56) = v5;
    v6 = v5;
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (v5 & 0x40000) == 0 )
    {
      v6 = v5 | 0x40000;
      *(_DWORD *)(a1 + 56) = v5 | 0x40000;
    }
    v7 = (_QWORD *)(a1 + 8);
    if ( (v6 & 0x40000) != 0 )
    {
      v12 = *(_QWORD **)(v4 + 1672);
      if ( *v12 == v4 + 1664 )
      {
        *v7 = v4 + 1664;
        *(_QWORD *)(a1 + 16) = v12;
        *v12 = v7;
        *(_QWORD *)(v4 + 1672) = v7;
        ++*(_DWORD *)(v4 + 1412);
        if ( !*(_BYTE *)(v4 + 1744) )
        {
          *(_BYTE *)(v4 + 1744) = 1;
          KiSetTimerEx(v4 + 1680, Mi10Milliseconds.QuadPart, 0, 0, 0LL);
        }
        goto LABEL_10;
      }
    }
    else
    {
      v8 = *(_QWORD **)(v4 + 1776);
      if ( *v8 == v4 + 1768 )
      {
        *v7 = v4 + 1768;
        *(_QWORD *)(a1 + 16) = v8;
        *v8 = v7;
        *(_QWORD *)(v4 + 1776) = v7;
LABEL_10:
        v9 = MiComputePagedPoolSegmentBytes(a1);
        *(_QWORD *)(v4 + 1760) += v9;
        v10 = v9;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 1408));
        _InterlockedExchangeAdd64(&qword_140C65618, v10);
        return v2;
      }
    }
    __fastfail(3u);
  }
  return 0LL;
}
