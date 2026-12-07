/*
 * XREFs of ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 * Callers:
 *     ulGetNearestIndexFromColorref
 * Callees:
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall XEPALOBJ::ulGetNearestFromPalentry(ULONG_PTR *this, struct tagPALETTEENTRY a2, int a3)
{
  if ( a3 )
  {
    return XEPALOBJ::ulDispatchGFPEFunction(this, *(_DWORD *)(*this + 96), *(_DWORD *)&a2);
  }
  else
  {
    return XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((XEPALOBJ *)this, a2);
  }
}
