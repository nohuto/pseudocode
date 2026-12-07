/*
 * XREFs of ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 * Callers:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callees:
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     PtInRect
 */

__int64 __fastcall ClassicIsWindowHit(struct tagWND *this, struct tagPOINT a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  struct tagPOINT v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_BYTE *)(v4 + 31) & 0x10) == 0 )
  {
    return 0LL;
  }
  v5 = 0;
  if ( !PtInRect((const RECT *)(v4 + 88), a2) || tagWND::PtOutsideClipRgnOrMaxClip(this, &v7) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 26LL) & 8) == 0 )
  {
    return 1LL;
  }
  LOBYTE(v5) = LayerHitTest(this, a2);
  return v5;
}
