/*
 * XREFs of Bulk_EP_IsMappingStoppedOrPaused
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Bulk_EP_IsMappingStoppedOrPaused(__int64 a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw((const void *)(a1 + 108));
  v1 = *(_DWORD *)(a1 + 108);
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), v1, v1);
  }
  while ( v2 != v1 );
  return (v1 & 0xFFFFFFFD) == 0;
}
