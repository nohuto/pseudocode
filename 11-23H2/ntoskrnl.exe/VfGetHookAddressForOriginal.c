/*
 * XREFs of VfGetHookAddressForOriginal
 * Callers:
 *     KsepPatchDriverImportsTable
 * Callees:
 *     ViLookupThunkArray
 */

unsigned __int8 *__fastcall VfGetHookAddressForOriginal(__int64 a1, __int64 a2)
{
  unsigned __int8 *result; // rax
  __int64 v3; // rdx
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r11

  result = ViLookupThunkArray((unsigned __int8 **)&VfDifThunks, a2, a1);
  if ( !result )
  {
    result = ViLookupThunkArray((unsigned __int8 **)&VfPoolThunks, v3, v4);
    if ( !result )
    {
      return ViLookupThunkArray((unsigned __int8 **)&VfRegularThunks, v5, v6);
    }
  }
  return result;
}
