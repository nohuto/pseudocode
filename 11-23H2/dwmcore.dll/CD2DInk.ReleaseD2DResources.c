/*
 * XREFs of ?ReleaseD2DResources@CD2DInk@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UID2D1Ink@@@@YAXAEAPEAUID2D1Ink@@@Z
 *     ??$ReleaseInterface@UID2D1InkStyle@@@@YAXAEAPEAUID2D1InkStyle@@@Z
 */

void __fastcall CD2DInk::ReleaseD2DResources(CD2DInk *this)
{
  ReleaseInterface<ID2D1Ink>((__int64 *)this + 10);
  ReleaseInterface<ID2D1InkStyle>((__int64 *)this + 11);
}
