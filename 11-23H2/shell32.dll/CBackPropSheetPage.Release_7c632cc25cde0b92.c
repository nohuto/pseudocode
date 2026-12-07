/*
 * XREFs of ?Release@CBackPropSheetPage@@UEAAKXZ
 * Callers:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ
 *     ?Release@CBackPropSheetPage@@WBA@EAAKXZ
 *     ?Release@CBackPropSheetPage@@WCI@EAAKXZ
 *     ?Release@CBackPropSheetPage@@WDA@EAAKXZ
 * Callees:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z
 */

__int64 __fastcall CBackPropSheetPage::Release(CBackPropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1368);
  if ( !v1 && this )
  {
    CBackPropSheetPage::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
