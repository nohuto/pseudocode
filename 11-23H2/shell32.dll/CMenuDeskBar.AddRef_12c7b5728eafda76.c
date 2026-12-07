/*
 * XREFs of ?AddRef@CMenuDeskBar@@WJI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseBar@@UEAAKXZ
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 152));
}
