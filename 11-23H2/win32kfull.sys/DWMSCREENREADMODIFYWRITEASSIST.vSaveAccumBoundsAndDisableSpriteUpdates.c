/*
 * XREFs of ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 * Callers:
 *     GrePolyBezier
 *     GrePolyPolygon
 *     GrePolyPolyline
 *     NtGdiInvertRgn
 *     NtGdiLineTo
 *     NtGdiRectangle
 * Callees:
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 */

void __fastcall DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(__int64 ***this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  int Bounds; // eax
  __int64 **v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // r8
  int v8; // edx
  int v9; // r9d

  if ( *this[3] )
  {
    v2 = Gre::Base::Globals((Gre::Base *)this);
    *((_DWORD *)*this[3] + 122) = 0;
    Bounds = GreGetBounds(**this[3], (__int64)this + 4, 4LL);
    v4 = this[3];
    *(_DWORD *)this = Bounds;
    ERECTL::bOffsetSubtract(
      (ERECTL *)((char *)this + 4),
      (const struct _POINTL *)&(*v4)[((_DWORD)(*v4)[5] & 1) + 127],
      0);
    v5 = (__int64 *)this[3];
    *((_DWORD *)this + 8) = *(unsigned __int8 *)(*(_QWORD *)(*v5 + 976) + 212LL);
    v6 = *(_QWORD *)(*v5 + 976);
    if ( (*(_DWORD *)(v6 + 152) & 0x1000) != 0 )
    {
      this[5] = *(__int64 ***)(v6 + 160);
      GreDCSelectBrush(*v5, *(_QWORD *)(*((_QWORD *)v2 + 396) + 40LL));
    }
    else
    {
      this[5] = (__int64 **)GreDCSelectBrush(*v5, *(_QWORD *)(*((_QWORD *)v2 + 396) + 40LL));
    }
    *(_BYTE *)((*this[3])[122] + 212) = 11;
    v7 = this[3];
    v8 = *(_DWORD *)((*v7)[122] + 152);
    *((_DWORD *)this + 16) = (v8 & 0x100) == 0;
    v9 = *(_DWORD *)((*v7)[122] + 152) & 0x200;
    *((_DWORD *)this + 17) = v9 == 0;
    if ( (v8 & 0x100) == 0 )
    {
      this[6] = *(__int64 ***)((*v7)[122] + 216);
    }
    if ( !v9 )
    {
      this[7] = *(__int64 ***)((*v7)[122] + 8);
    }
  }
}
