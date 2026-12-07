/*
 * XREFs of ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTarget@@@Z
 * Callers:
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Create@CScratchRenderTargetBitmap@@KAJPEAVIDeviceTarget@@PEAPEAV1@@Z
 *     ?Create@CStereoRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIDeviceTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIDeviceTarget@@@Z
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRenderTargetBitmap::Initialize(CRenderTargetBitmap *this, struct IDeviceTarget *a2)
{
  char *v2; // rbx
  __int64 v5; // rcx
  char *v6; // rcx
  struct ID2DBitmapCacheSource *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 136;
  wil::com_ptr_t<IDeviceTarget,wil::err_returncode_policy>::operator=((__int64 *)this + 17, (__int64)a2);
  v5 = *(int *)(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 8LL) + *(_QWORD *)v2 + 8LL;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 40LL))(
    v5,
    (char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  v7 = 0LL;
  if ( *((_BYTE *)this + 144)
    || (v6 = (char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 4LL) + 8,
        (**(int (__fastcall ***)(char *, GUID *, struct ID2DBitmapCacheSource **))v6)(
          v6,
          &GUID_e3dc98f9_eabc_4e58_bacc_71f136bda5d3,
          &v7) < 0) )
  {
    *((_BYTE *)this + 144) = 1;
  }
  else
  {
    CD2DBitmapCache::InitializeCache(this, v7);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v7);
}
