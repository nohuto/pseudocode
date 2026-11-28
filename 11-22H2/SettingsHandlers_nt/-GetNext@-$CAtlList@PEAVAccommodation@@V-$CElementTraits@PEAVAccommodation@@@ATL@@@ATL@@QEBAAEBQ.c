/*
 * XREFs of ?GetNext@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQEAVAccommodation@@AEAPEAU__POSITION@@@Z @ 0x180226DE8
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180226FA0 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180227D18 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180229F9C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18022D9D8 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180013504 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

_QWORD *__fastcall ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::GetNext(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx

  v2 = *a2;
  if ( !*a2 )
    ATL::AtlThrowImpl(-2147467259);
  *a2 = (_QWORD *)*v2;
  return v2 + 2;
}
