/*
 * XREFs of ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 * Callers:
 *     ?CopyPixels@CD2DBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?CreateScaledLock@CSecondaryD2DBitmap@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@PEAPEAVIBitmapLock@@@Z
 *     ?EnsureBitmapCacheSource@CGDISubSectionBitmapRealization@@EEAAJXZ
 *     ?EnsureBitmapCacheSource@CSectionBitmapRealization@@MEAAJXZ
 *     ?EnsureBitmapDest@CLegacyRemotingSwapChain@@IEAAJXZ
 *     ?FormatConvertLock@CSecondaryD2DBitmap@@IEAAJPEAVIBitmapLock@@PEAPEAV2@@Z
 *     ?MapSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??0CClientMemoryBitmap@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?HrInit@CClientMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@IPEAXIPEAUIUnknown@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall HrCreateBitmapFromMemoryEx(
        unsigned int a1,
        int a2,
        const struct PixelFormatInfo *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6,
        struct IUnknown *a7,
        struct IBitmapSource **a8)
{
  CClientMemoryBitmap *v12; // rax
  __int64 v13; // rcx
  CClientMemoryBitmap *v14; // rax
  CClientMemoryBitmap *v15; // rbx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  char *v21; // rcx

  v12 = (CClientMemoryBitmap *)operator new(0xE0uLL);
  if ( v12 && (v14 = CClientMemoryBitmap::CClientMemoryBitmap(v12), (v15 = v14) != 0LL) )
  {
    v16 = (__int64)v14 + *(int *)(*((_QWORD *)v14 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v17 = CClientMemoryBitmap::HrInit(v15, a1, a2, a3, a5, a6, a4, a7);
    v19 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x27u, 0LL);
      v21 = (char *)v15 + *(int *)(*((_QWORD *)v15 + 1) + 4LL) + 8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    else
    {
      *a8 = v15;
    }
  }
  else
  {
    v19 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, 0x8007000E, 0x1Du, 0LL);
  }
  return v19;
}
