/*
 * XREFs of MiPageAttributeBatchChangeNeeded
 * Callers:
 *     MiConvertContiguousPages
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     MiChangePageAttribute
 *     MiTbFlushTimeStampMayNeedFlush
 */

__int64 __fastcall MiPageAttributeBatchChangeNeeded(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // r9
  int v5; // r10d
  unsigned __int8 v6; // r8
  __int64 v7; // rax
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 34) >> 6;
  if ( v2 != a2 )
  {
    if ( v2 == 1 )
    {
      return 1LL;
    }
    if ( v2 == 3 )
    {
      v6 = 0;
    }
    else
    {
      v7 = (*(_QWORD *)(a1 + 24) >> 59) & 7LL;
      if ( ((*(_QWORD *)(a1 + 24) >> 59) & 7) == 0 )
      {
        return 1LL;
      }
      _InterlockedOr(v8, 0);
      if ( MiTbFlushTimeStampMayNeedFlush(v7, KiTbFlushTimeStamp, 7) )
      {
        return 1LL;
      }
      v6 = 4;
      a2 = v5;
      a1 = v4;
    }
    MiChangePageAttribute(a1, a2, v6);
  }
  return 0LL;
}
