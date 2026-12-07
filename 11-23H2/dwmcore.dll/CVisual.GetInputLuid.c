/*
 * XREFs of ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?SetWorldTransform@CDesktopTreeData@@MEAA_NAEBVCMILMatrix@@_NPEAV2@@Z
 * Callees:
 *     ?GetInputLuid@CInteraction@@QEBA?AU_LUID@@XZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 */

struct _LUID __fastcall CVisual::GetInputLuid(CVisual *this, _QWORD *a2)
{
  CInteraction *InteractionInternal; // rax
  _QWORD *v3; // r10
  _QWORD *InputLuid; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  InteractionInternal = CVisual::GetInteractionInternal(this);
  if ( InteractionInternal )
  {
    InputLuid = (_QWORD *)CInteraction::GetInputLuid(InteractionInternal, &v6);
    *v3 = *InputLuid;
  }
  return (struct _LUID)v3;
}
