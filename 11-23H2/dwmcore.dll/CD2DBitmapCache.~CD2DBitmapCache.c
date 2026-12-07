/*
 * XREFs of ??1CD2DBitmapCache@@MEAA@XZ
 * Callers:
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ??1CDxHandleStereoBitmapRealization@@MEAA@XZ
 *     ??1CDxHandleYUVBitmapRealization@@MEAA@XZ
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??1CSectionBitmapRealization@@MEAA@XZ
 *     ??_ECBitmapRealization@@UEAAPEAXI@Z
 *     ??_ECColorKeyBitmapRealization@@UEAAPEAXI@Z
 *     ??_ECD2DBitmapCache@@MEAAPEAXI@Z
 *     ??_GCWICBitmapRealization@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@0@@Z
 *     ??1?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCachedBitmap@CD2DBitmapCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@@@IEAAKXZ
 */

void __fastcall CD2DBitmapCache::~CD2DBitmapCache(CD2DBitmapCache *this)
{
  __int64 v2; // rdx
  CD2DBitmapCache::CCachedBitmap **v3; // rbp
  CD2DBitmapCache::CCachedBitmap **i; // rdi
  CD2DBitmapCache::CCachedBitmap **v5; // rdx
  CD2DBitmapCache::CCachedBitmap **v6; // rcx
  volatile signed __int32 *v7; // rcx
  CD2DBitmapCache::CCachedBitmap *v8; // rsi

  *(_QWORD *)this = &CD2DBitmapCache::`vftable'{for `CMILCOMBaseT<IUnknown>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16) = &CD2DBitmapCache::`vftable'{for `IDeviceResourceNotify'};
  v2 = *(int *)(*((_QWORD *)this + 2) + 4LL);
  *(_DWORD *)((char *)this + v2 + 12) = v2 - 72;
  v3 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 7);
  for ( i = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6); i != v3; ++i )
  {
    v8 = *i;
    if ( *i )
    {
      CD2DBitmapCache::CCachedBitmap::~CCachedBitmap(*i);
      operator delete(v8);
    }
  }
  v5 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6);
  *((_QWORD *)this + 7) = v5;
  v6 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>>(v6, v5);
    std::_Deallocate<16,0>(
      *((void **)this + 6),
      (*((_QWORD *)this + 8) - *((_QWORD *)this + 6)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    CMILRefCountBaseT<ID2DBitmapCacheSource>::InternalRelease(v7);
  }
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)this + 32);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 24);
}
