/*
 * XREFs of ?AddRef@CShellExecute@@UEAAKXZ @ 0x1800EF5D0
 * Callers:
 *     ?AddRef@CFolderItems@@W7EAAKXZ @ 0x180135AA0 (-AddRef@CFolderItems@@W7EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x180135AC0 (-AddRef@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WBI@EAAKXZ @ 0x180135AE0 (-AddRef@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x180135B00 (-AddRef@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WCI@EAAKXZ @ 0x180135B20 (-AddRef@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WDA@EAAKXZ @ 0x180135B40 (-AddRef@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?AddRef@CRatingsControl@@WDI@EAAKXZ @ 0x180135B60 (-AddRef@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CProgressDialog@@WEA@EAAKXZ @ 0x180135B80 (-AddRef@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(CShellExecute *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 18);
}
