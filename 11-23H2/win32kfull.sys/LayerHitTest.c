/*
 * XREFs of ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 * Callers:
 *     ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?TouchTargetingLayerHitTest@@YAHPEAUtagWND@@UtagPOINT@@HPEBUtagTOUCHTARGETINGCONTACT@@PEAUtagRECT@@PEAGPEAU2@W4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     _ChildWindowFromPointEx
 * Callees:
 *     GrePtInSprite
 */

bool __fastcall LayerHitTest(struct tagWND *a1, struct tagPOINT a2)
{
  LONG x; // ebx
  _BYTE *v4; // rdx
  int v6; // eax
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  v4 = (_BYTE *)*((_QWORD *)a1 + 5);
  if ( (v4[24] & 0x20) != 0 )
  {
    return 0;
  }
  if ( (v4[27] & 0x20) != 0 && (v4[26] & 0x20) != 0 )
  {
    return 1;
  }
  v6 = IsWindowDesktopComposed((__int64)a1);
  return (unsigned int)GrePtInSprite(
                         *(SURFOBJ ***)(gpDispInfo + 40LL),
                         *(HWND *)a1,
                         x,
                         y,
                         *((_WORD *)a1 + 128) >= 0x602u,
                         v6) != 0;
}
