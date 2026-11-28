/*
 * XREFs of ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x18004C0D4
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004BFD4 (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18004CB04 (--1CDetailsContainer@@UEAA@XZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCDUISizerElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18004C108 (--$IsSubclassOf@VCDUISizerElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CDUISizerElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CDUISizerElement>() )
    return a1;
  return v1;
}
