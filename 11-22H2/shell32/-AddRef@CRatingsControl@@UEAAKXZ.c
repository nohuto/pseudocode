/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1800E58E0
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180174750 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x1801783F0 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180178410 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180178430 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180178450 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180178470 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180178B30 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180178B50 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
