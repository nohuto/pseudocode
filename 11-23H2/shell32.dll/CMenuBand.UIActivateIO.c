/*
 * XREFs of ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 */

__int64 __fastcall CMenuBand::UIActivateIO(CMenuBand *this, int a2, const struct _GUID *a3)
{
  return CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 24), a2, a3, (const struct _GUID *)1);
}
