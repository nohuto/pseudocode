/*
 * XREFs of ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?AddTransientDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?GetDirtyRects@CConversionSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetDirtyRects@COverlaySwapChainBase@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?Present@CDDARenderTarget@@UEAAJ_N@Z
 *     ?Present@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEAUHRGN__@@PEBUScrollOptimization@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAPEAUtagRECT@@QEAU2@AEAU2@@Z
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRegion::GetRectangles(FastRegion::Internal::CRgnData **a1, _QWORD *a2)
{
  FastRegion::Internal::CRgnData *v2; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdi
  FastRegion::Internal::CRgnData *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  _BYTE *v11; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-48h]
  _DWORD *v15; // [rsp+30h] [rbp-40h]
  FastRegion::Internal::CRgnData *v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  v2 = *a1;
  v5 = *(_DWORD *)*a1;
  if ( v5 )
  {
    v6 = (__int64)v2 + 8 * v5 + 4;
    v7 = (v6 + *(int *)(v6 + 4) - (__int64)*((int *)v2 + 4) - ((__int64)v2 + 12)) >> 3;
    if ( (_DWORD)v7 )
    {
      std::vector<tagRECT>::reserve((__int64)a2, (unsigned int)v7 + ((__int64)(a2[1] - *a2) >> 4));
      FastRegion::Internal::CRgnData::BeginIterator(*a1, (struct FastRegion::CRegion::Iterator *)v13);
      while ( (unsigned __int64)v15 < v14 )
      {
        DWORD1(v18) = *v15;
        v8 = v16;
        HIDWORD(v18) = v15[2];
        v9 = 2 * v17;
        LODWORD(v18) = *((_DWORD *)v16 + v9);
        v10 = *((_DWORD *)v16 + v9 + 1);
        v11 = (_BYTE *)a2[1];
        DWORD2(v18) = v10;
        if ( v11 == (_BYTE *)a2[2] )
        {
          std::vector<tagRECT>::_Emplace_reallocate<tagRECT &>(a2, v11, &v18);
        }
        else
        {
          *(_OWORD *)v11 = v18;
          a2[1] += 16LL;
        }
        FastRegion::Internal::CRgnData::StepIterator(v8, (struct FastRegion::CRegion::Iterator *)v13);
      }
    }
  }
  else
  {
    LODWORD(v7) = 0;
  }
  return (unsigned int)v7;
}
