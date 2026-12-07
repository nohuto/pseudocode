/*
 * XREFs of ?RequestRedraw@CProjectedShadowCaster@@QEAAXXZ
 * Callers:
 *     ?DirtyProjectedShadowCasters@CVisual@@QEAAXXZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?NotifyOnChanged@CProjectedShadowCaster@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetAncestorClipVisual@CProjectedShadowCaster@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWCASTER_SETANCESTORCLIPVISUAL@@@Z
 *     ?ProcessSetBrush@CProjectedShadowCaster@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWCASTER_SETBRUSH@@@Z
 *     ?UpdateVisualProperty@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 * Callees:
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowCaster::RequestRedraw(CProjectedShadowCaster *this)
{
  CProjectedShadowScene **v1; // rdi
  CProjectedShadowScene **i; // rbx

  if ( !CCommonRegistryData::DisableProjectedShadows )
  {
    v1 = (CProjectedShadowScene **)*((_QWORD *)this + 13);
    for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 12); i != v1; ++i )
    {
      CProjectedShadowScene::RequestRedrawAll(*i);
    }
  }
}
