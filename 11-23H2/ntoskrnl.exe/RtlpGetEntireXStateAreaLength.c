/*
 * XREFs of RtlpGetEntireXStateAreaLength
 * Callers:
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpGetNonLegacyXStateAreaLength
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetEntireXStateAreaLength(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax
  _DWORD *v4; // rdx

  v2 = 2;
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return SharedUserData.XState.Size;
  }
  result = 576LL;
  v4 = (_DWORD *)(&SharedUserData + 1548);
  do
  {
    if ( ((1LL << v2) & a1) != 0 )
    {
      if ( ((1LL << v2) & SharedUserData.XState.AlignedFeatures) != 0 )
      {
        LODWORD(result) = (result + 63) & 0xFFFFFFC0;
      }
      result = (unsigned int)(*v4 + result);
    }
    ++v2;
    ++v4;
  }
  while ( v2 < 0x40 );
  return result;
}
