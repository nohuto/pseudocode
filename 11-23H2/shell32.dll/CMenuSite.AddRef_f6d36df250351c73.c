/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ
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
