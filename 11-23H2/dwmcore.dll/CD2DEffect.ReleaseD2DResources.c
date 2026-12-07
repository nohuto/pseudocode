/*
 * XREFs of ?ReleaseD2DResources@CD2DEffect@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UID2D1Effect@@@@YAXAEAPEAUID2D1Effect@@@Z
 */

void __fastcall CD2DEffect::ReleaseD2DResources(CD2DEffect *this)
{
  ReleaseInterface<ID2D1Effect>((__int64 *)this + 10);
}
