/*
 * XREFs of ?AddDxBltRects@CGdiSpriteBitmap@@AEAAXPEBUtagRECT@@I@Z
 * Callers:
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callees:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@@QEBA_NPEAUMilRectU@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall CGdiSpriteBitmap::AddDxBltRects(CGdiSpriteBitmap *this, const struct tagRECT *a2, unsigned int a3)
{
  signed __int32 v4; // eax
  int *v5; // [rsp+20h] [rbp-68h] BYREF
  int v6; // [rsp+28h] [rbp-60h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( a3 )
  {
    v6 = 0;
    v5 = &v6;
    v4 = CRegion::TryAddRectangles((void **)&v5, a2, a3);
    if ( v4 < 0 )
    {
      ModuleFailFastForHRESULT(v4, retaddr);
    }
    CRegion::GetBoundingRect(&v5, (CGdiSpriteBitmap *)((char *)this + 336));
    CGdiSpriteBitmap::AddDirtyRegion(this, (const struct FastRegion::Internal::CRgnData **)&v5, 1);
    FastRegion::CRegion::FreeMemory((void **)&v5);
  }
}
