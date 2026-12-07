/*
 * XREFs of IopMemInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeArbiterInstance
 *     RtlAddRange
 */

NTSTATUS __fastcall IopMemInitialize(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v3; // [rsp+20h] [rbp-28h]

  qword_140C5C7F8 = (__int64)IopGenericUnpackRequirement;
  qword_140C5C800 = (__int64)IopGenericPackResource;
  qword_140C5C808 = (__int64)IopGenericUnpackResource;
  qword_140C5C810 = (__int64)IopGenericScoreRequirement;
  qword_140C5C878 = (__int64)IopMemFindSuitableRange;
  qword_140C5C848 = (__int64)IopMemQueryConflict;
  result = ArbInitializeArbiterInstance(
             (__int64)&IopRootMemArbiter,
             a2,
             3,
             (__int64)L"RootMemory",
             v3,
             (__int64 (__fastcall *)(__int128 *, char *))IopGenericTranslateOrdering);
  if ( result >= 0 )
  {
    result = RtlAddRange(qword_140C5C7A8, 0LL, 0xFFFuLL, 0, 0, 0LL, 0LL);
    if ( result >= 0 )
    {
      result = ArbAddInaccessibleAllocationRange((__int64)&IopRootMemArbiter, qword_140C5C7A8);
      if ( result >= 0 )
      {
        return ArbAddMmConfigRangeAsBootReserved((__int64)&IopRootMemArbiter, qword_140C5C7A8);
      }
    }
  }
  return result;
}
