/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ @ 0x1800F84D0
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ @ 0x18014CD70 (-AddRef@CMenuSite@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ @ 0x18014CD90 (-AddRef@CMenuSite@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ @ 0x18014CDB0 (-AddRef@CMenuSite@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ @ 0x18014CDD0 (-AddRef@CMenuSite@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ @ 0x18014CDF0 (-AddRef@CMenuSite@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ @ 0x18014CE10 (-AddRef@CMenuSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ @ 0x18014CE30 (-AddRef@CMenuSite@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 28) + 1);
  *((_DWORD *)this + 28) = result;
  return result;
}
