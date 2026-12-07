/*
 * XREFs of ?AddValidRect@CSecondaryBitmap@@QEAAXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Update@CSecondaryD2DBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSecondaryBitmap::AddValidRect(__int64 a1, struct tagRECT *a2)
{
  signed __int32 v3; // eax
  void *v4[10]; // [rsp+20h] [rbp-68h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  CRegion::CRegion((CRegion *)v4, a2);
  v3 = FastRegion::CRegion::Subtract(
         (const struct FastRegion::Internal::CRgnData **)(a1 + 16),
         (const struct FastRegion::Internal::CRgnData **)v4);
  if ( v3 < 0 )
  {
    ModuleFailFastForHRESULT(v3, retaddr);
  }
  FastRegion::CRegion::FreeMemory(v4);
}
