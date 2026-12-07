/*
 * XREFs of ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z
 *     ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_TransformContentAlign(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 && (unsigned __int8)DirectUI::Element::IsRTL(a1) )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( (a3 & 3) == 2 )
      {
        a3 &= 0xFFFFFFFC;
      }
    }
    else
    {
      return a3 & 0xFFFFFFFC | 2;
    }
  }
  return a3;
}
