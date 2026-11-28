/*
 * XREFs of ?AddRef@CRatingsControl@@UEAAKXZ @ 0x1800E5BD0
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180174CA0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180178940 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180178960 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180178980 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x1801789A0 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x1801789C0 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180179080 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x1801790A0 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::AddRef(CRatingsControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
