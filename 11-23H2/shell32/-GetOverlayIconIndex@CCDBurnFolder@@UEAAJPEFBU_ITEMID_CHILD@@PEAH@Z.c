/*
 * XREFs of ?GetOverlayIconIndex@CCDBurnFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18044CE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::GetOverlayIconIndex(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  return CCDBurnFolder::_GetOverlayInfo((CCDBurnFolder *)((char *)this - 176), a2, a3, 2u);
}
