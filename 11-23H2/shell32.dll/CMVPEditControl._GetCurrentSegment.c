/*
 * XREFs of ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 * Callers:
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegment(CMVPEditControl *this, char **a2, struct _charrange *a3)
{
  int CurrentSegmentRange; // eax
  __int64 v7; // rcx
  LONG cpMin; // ebx
  int v9; // esi
  LONG cpMax; // ebp
  int v12; // [rsp+20h] [rbp-28h]
  struct _charrange v13; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(this, &v13, 0);
  cpMin = v13.cpMin;
  v9 = CurrentSegmentRange;
  cpMax = v13.cpMax;
  if ( CurrentSegmentRange >= 0 )
  {
    v9 = _AllocStringWorker<CTCoAllocPolicy>(
           v7,
           v13.cpMin,
           (const WCHAR *)(*((_QWORD *)this + 78) + 2LL * v13.cpMin),
           v13.cpMax - v13.cpMin,
           v12,
           a2);
    if ( v9 >= 0 )
    {
      StrTrimW((PWSTR)*a2, L" \t");
    }
  }
  if ( a3 )
  {
    a3->cpMin = cpMin;
    a3->cpMax = cpMax;
  }
  return (unsigned int)v9;
}
