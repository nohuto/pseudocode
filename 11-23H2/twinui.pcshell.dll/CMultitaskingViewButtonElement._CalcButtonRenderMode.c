/*
 * XREFs of ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ
 * Callers:
 *     ??$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphButtonStateMetrics@@AEAU1@00@Z
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewButtonElement::_CalcButtonRenderMode(__int64 a1)
{
  LPARAM v2; // rcx

  v2 = GetMessageExtraInfo() & 0xFF515780LL;
  if ( *(_DWORD *)(a1 + 96) == 2 )
  {
    return 3;
  }
  if ( *(_DWORD *)(a1 + 96) != 1 )
  {
    return 0;
  }
  if ( *(_DWORD *)(a1 + 100) != 1 || *(_QWORD *)(a1 + 128) )
  {
    return v2 != 4283520896LL;
  }
  return 2;
}
