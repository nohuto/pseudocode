/*
 * XREFs of RaidCheckATADeviceIdMapping
 * Callers:
 *     ATAShimGetMsftId
 * Callees:
 *     <none>
 */

_OWORD *__fastcall RaidCheckATADeviceIdMapping(_OWORD *a1, const STRING *a2)
{
  PVOID *v2; // rbx

  v2 = (PVOID *)ATADeviceIdList;
  *a1 = 0LL;
  while ( v2 != &ATADeviceIdList )
  {
    if ( !RtlCompareString(a2, (const STRING *)v2 + 1, 0) )
    {
      *a1 = *((_OWORD *)v2 + 2);
      return a1;
    }
    v2 = (PVOID *)*v2;
  }
  return a1;
}
