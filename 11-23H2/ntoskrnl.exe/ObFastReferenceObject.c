/*
 * XREFs of ObFastReferenceObject
 * Callers:
 *     CcReferenceSharedCacheMapFileObject
 *     MiReferenceInPageFile
 *     PspReferenceSystemDll
 * Callees:
 *     ObpFastReplenishReference
 *     ObpPushStackInfo
 */

unsigned __int64 __fastcall ObFastReferenceObject(signed __int64 *a1, __int64 a2)
{
  int v2; // edi
  signed __int64 v3; // r9
  signed __int64 v4; // rax
  signed __int64 v5; // rbx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rbx

  v2 = a2;
  _m_prefetchw(a1);
  v3 = *a1;
  if ( (*a1 & 0xF) != 0 )
  {
    do
    {
      v4 = _InterlockedCompareExchange64(a1, v3 - 1, v3);
      if ( v3 == v4 )
      {
        break;
      }
      v3 = v4;
    }
    while ( (v4 & 0xF) != 0 );
  }
  v5 = v3;
  v6 = v3 & 0xF;
  v7 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v6 <= 1 )
  {
    if ( !v6 )
    {
      return 0LL;
    }
    ObpFastReplenishReference(a1, v7);
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v7 - 48), 1, 1, v2);
  }
  return v7;
}
