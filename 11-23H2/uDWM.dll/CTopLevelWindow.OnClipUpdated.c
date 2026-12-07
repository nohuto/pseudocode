/*
 * XREFs of ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::OnClipUpdated(CBaseObject ***this)
{
  CBaseObject **v2; // rcx
  int updated; // eax
  unsigned int v4; // ebx
  CBaseObject **v6; // rdx

  if ( (*((_BYTE *)this[94] + 673) & 4) != 0 )
  {
    CTopLevelWindow::OnBlurBehindUpdated((CTopLevelWindow *)this);
  }
  v2 = this[37];
  if ( v2 )
  {
    v6 = this[94];
    if ( (*((_BYTE *)v6 + 172) & 0x10) != 0 )
    {
      CAccent::SetClipRegion(v2, v6[53]);
    }
  }
  updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity((CTopLevelWindow *)this);
  v4 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x73Fu);
  }
  return v4;
}
