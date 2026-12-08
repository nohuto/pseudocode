/*
 * XREFs of ?IsFullscreen@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 * Callers:
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?FindMajorityScreenContent@COverlayContext@@QEBAPEAVCCompositionSurfaceInfo@@W4BufferContentType@@@Z
 *     ?IsRevokable@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 * Callees:
 *     ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall COverlayContext::IsFullscreen(__int64 **this, const struct COverlayContext::OverlayPlaneInfo *a2)
{
  __int64 *v2; // rcx
  unsigned __int32 v3; // edi
  unsigned __int32 v4; // esi
  unsigned __int32 v5; // ebx
  unsigned __int32 v6; // ebp
  __int64 v7; // rax
  char IsEquivalentTo; // r10
  struct tagRECT v10; // [rsp+20h] [rbp-48h] BYREF
  struct tagRECT v11; // [rsp+30h] [rbp-38h] BYREF

  v2 = *this;
  v3 = *((_DWORD *)a2 + 17);
  v4 = *((_DWORD *)a2 + 18);
  v5 = *((_DWORD *)a2 + 19);
  v6 = *((_DWORD *)a2 + 20);
  v7 = *v2;
  v10.left = v3;
  v10.top = v4;
  v10.right = v5;
  v10.bottom = v6;
  v11 = *(struct tagRECT *)((*(__int64 (__fastcall **)(__int64 *))(v7 + 160))(v2) + 20);
  IsEquivalentTo = TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(&v10, &v11);
  if ( !IsEquivalentTo )
  {
    if ( v3 == v11.left
      && v5 == v11.right
      && v4 > v11.top
      && v6 < v11.bottom
      && (int)abs32(v4 + v6 - v11.bottom - v11.top) <= 1 )
    {
      return 1;
    }
    else if ( v4 == v11.top
           && v6 == v11.bottom
           && v3 > v11.left
           && v5 < v11.right
           && (int)abs32(v3 + v5 - v11.right - v11.left) <= 1 )
    {
      return 1;
    }
  }
  return IsEquivalentTo;
}
