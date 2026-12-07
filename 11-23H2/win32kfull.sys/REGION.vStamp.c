/*
 * XREFs of ?vStamp@REGION@@QEAAXXZ
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     bSpEnableSprites
 *     EngCreateWnd
 *     GreClientRgnUpdated
 *     GreSetClientRgn
 * Callees:
 *     <none>
 */

void __fastcall REGION::vStamp(REGION *this)
{
  *((_DWORD *)this + 18) = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(this) + 1596);
}
