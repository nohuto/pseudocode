/*
 * XREFs of ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VCDUISizerElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CDUISizerElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CDUISizerElement>(a1) )
  {
    return a1;
  }
  return v1;
}
