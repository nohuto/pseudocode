/*
 * XREFs of MNIsUAHMenu
 * Callers:
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     MNIsOwnerDrawItem
 *     xxxDrawMenuItem
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNCompute
 *     xxxMNDrawFullNC
 *     xxxMNOpenHierarchy
 *     xxxPaintMenuBar
 * Callees:
 *     <none>
 */

__int64 __fastcall MNIsUAHMenu(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( gihmodUserApiHook >= 0 )
  {
    return (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x800) != 0;
  }
  return v1;
}
