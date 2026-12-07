/*
 * XREFs of ?bIsFreeHooked@@YAHPEAUDHPDEV__@@PEAVUMPDOBJ@@@Z
 * Callers:
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bIsFreeHooked(struct DHPDEV__ *a1, struct UMPDOBJ *a2)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( !*((_DWORD *)a2 + 110) )
  {
    return *(_QWORD *)(*(_QWORD *)a1 + 408LL) != 0LL;
  }
  return result;
}
