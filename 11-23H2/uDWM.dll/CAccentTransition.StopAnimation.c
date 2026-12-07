/*
 * XREFs of ?StopAnimation@CAccentTransition@@QEAAXXZ
 * Callers:
 *     ?OnAnimationComplete@CAccentTransition@@UEAAJI@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ?CleanupAnimation@CAccentTransition@@QEAAXXZ
 *     ?EndTransition@CAccent@@QEAAJXZ
 */

void __fastcall CAccentTransition::StopAnimation(CAccent **this)
{
  if ( *((_BYTE *)this + 32) )
  {
    CAccentTransition::CleanupAnimation((CAccentTransition *)this);
  }
  CAccent::EndTransition(this[3]);
}
