/*
 * XREFs of ?ActivateView@CHolographicExclusiveView@@QEAA_NPEAVCHolographicClient@@@Z
 * Callers:
 *     ?FrameUpdate@CHolographicClient@@UEAAJIII@Z
 * Callees:
 *     ?ActivateSwapChain@CHolographicExclusiveView@@AEAAJXZ
 *     ?DeactivateSwapChain@CHolographicExclusiveView@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnExclusiveViewActivate@CHolographicClient@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 */

bool __fastcall CHolographicExclusiveView::ActivateView(CHolographicExclusiveView *this, struct CHolographicClient *a2)
{
  signed __int32 v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( *((_BYTE *)this + 83) )
  {
    *((_BYTE *)this + 80) = 1;
    return *((_BYTE *)this + 80);
  }
  v4 = CHolographicExclusiveView::ActivateSwapChain(this, (__int64)a2);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v4, 0xD2u, 0LL);
    goto LABEL_6;
  }
  if ( !(unsigned __int8)CHolographicClient::OnExclusiveViewActivate(a2, this) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x80004005, 0xD5u, 0LL);
LABEL_6:
    CHolographicExclusiveView::DeactivateSwapChain(this);
  }
  return *((_BYTE *)this + 80);
}
