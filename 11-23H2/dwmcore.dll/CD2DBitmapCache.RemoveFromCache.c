/*
 * XREFs of ?RemoveFromCache@CD2DBitmapCache@@QEAA_NPEBVIDeviceResource@@@Z
 * Callers:
 *     ?NotifyInvalidResource@CD2DBitmapCache@@UEAAXPEBVIDeviceResource@@@Z
 *     ?NotifyInvalidResource@CDxHandleBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 *     ?NotifyInvalidResource@CDxHandleStereoBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 *     ?NotifyInvalidResource@CRenderTargetBitmap@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@@2@@Z
 */

char __fastcall CD2DBitmapCache::RemoveFromCache(CD2DBitmapCache *this, const struct IDeviceResource *a2)
{
  CD2DBitmapCache::CCachedBitmap **v2; // r8
  char v4; // r9
  __int64 v5; // rdx
  const struct IDeviceResource *v6; // rax
  CD2DBitmapCache::CCachedBitmap **v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6);
  v4 = 0;
  while ( v2 != *((CD2DBitmapCache::CCachedBitmap ***)this + 7) )
  {
    v5 = *((_QWORD *)*v2 + 1);
    if ( v5 )
    {
      v6 = (const struct IDeviceResource *)(*(int *)(*(_QWORD *)(v5 + 16) + 8LL) + v5 + 16);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 == a2 )
    {
      std::vector<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>::erase((__int64)this + 48, &v8, v2);
      return 1;
    }
    ++v2;
  }
  return v4;
}
