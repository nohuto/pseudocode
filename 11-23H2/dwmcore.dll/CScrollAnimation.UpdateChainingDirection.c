/*
 * XREFs of ?UpdateChainingDirection@CScrollAnimation@@AEAAXM@Z
 * Callers:
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 */

void __fastcall CScrollAnimation::UpdateChainingDirection(CScrollAnimation *this, float a2)
{
  char v2; // r8
  float v4; // xmm0_4
  char v5; // r8
  struct CInteractionTracker *InteractionTracker; // rax
  struct CChainingHelper *ActiveChainingHelper; // rax
  __int64 v8; // rdx

  v2 = *((_BYTE *)this + 452);
  if ( (v2 & 1) != 0 )
  {
    v4 = (float)(int)((__PAIR64__((float)(a2 - *((float *)this + 110)) > 0.0, a2 - *((float *)this + 110))
                     - COERCE_UNSIGNED_INT(0.0)) >> 32);
    *((float *)this + 112) = v4;
    v5 = (v4 == 0.0) | v2 & 0xFE;
    *((_BYTE *)this + 452) = v5;
    if ( (v5 & 1) == 0 )
    {
      InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
      ActiveChainingHelper = InteractionSourceManager::TryGetActiveChainingHelper((struct CInteractionTracker *)((char *)InteractionTracker + 200));
      if ( ActiveChainingHelper )
      {
        v8 = 3LL * *((int *)this + 85);
        *((_BYTE *)ActiveChainingHelper + 4 * v8) |= 4u;
        *((_DWORD *)ActiveChainingHelper + v8 + 2) = -805306369;
        *((_BYTE *)ActiveChainingHelper + 36) |= 2u;
      }
    }
  }
}
