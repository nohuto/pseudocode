/*
 * XREFs of RaidCheckEnclosureIdMapping
 * Callers:
 *     ShimGetMsftId
 * Callees:
 *     StorCompareScsiDeviceId
 */

_OWORD *__fastcall RaidCheckEnclosureIdMapping(_OWORD *a1, _BYTE *a2)
{
  PVOID *v2; // rbx

  v2 = (PVOID *)EnclosureIdList;
  *a1 = 0LL;
  while ( v2 != &EnclosureIdList )
  {
    if ( !(unsigned int)StorCompareScsiDeviceId(a2, v2[2]) )
    {
      *a1 = *(_OWORD *)(v2 + 3);
      return a1;
    }
    v2 = (PVOID *)*v2;
  }
  return a1;
}
