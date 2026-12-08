/*
 * XREFs of ?GetDrawListCacheForCommandRun@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCTreeData@@IPEAPEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ?GetCache@CDrawListCacheSet@@QEAAJIIPEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderData::GetDrawListCacheForCommandRun(
        CRenderData *this,
        const struct IDeviceTarget **a2,
        struct CTreeData *a3,
        int a4,
        struct CDrawListCache **a5)
{
  signed __int32 Cache; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // ebx
  const struct IDeviceTarget **v10; // r8
  CDrawListCache *v11; // rdi
  CDrawListCache *v12; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  struct D2D_SIZE_F v16; // [rsp+30h] [rbp-18h] BYREF
  CDrawListCache *v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = 0LL;
  if ( *((_BYTE *)a2 + 8171) )
  {
    Cache = CDrawListCacheSet::GetCache((struct CTreeData *)((char *)a3 + 16), 2, a4, a2[4], &v17);
    v9 = Cache;
    if ( Cache >= 0 )
    {
      v10 = a2;
      v11 = v17;
      if ( CContent::IsDrawListCacheDirty(this, (__int64)v17, (struct CDrawingContext *)v10, &v16, 0LL) )
      {
        CDrawListCache::Invalidate(v11);
      }
      goto LABEL_5;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, Cache, 0x1C9u, 0LL);
  }
  else
  {
    Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v17);
    v14 = CDrawListCache::InternalCreate(1, &v17);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v11 = v17;
LABEL_5:
      v12 = 0LL;
      *a5 = v11;
      goto LABEL_6;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x1D3u, 0LL);
  }
  v12 = v17;
LABEL_6:
  if ( v12 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v12);
  }
  return v9;
}
