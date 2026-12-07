/*
 * XREFs of ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCachedVisualImage::GetDeviceTexture(
        struct D2D_SIZE_U *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 v5; // eax
  __int64 v6; // rcx
  struct IRenderTargetBitmap *v7; // rbx
  unsigned __int32 v8; // edi
  char *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  char *v12; // rcx
  struct IRenderTargetBitmap *v14; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v5 = CCachedVisualImage::EnsureRenderTargetBitmap(this - 9, a2, &v14);
  v7 = v14;
  v8 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x182u, 0LL);
  }
  else
  {
    v9 = (char *)v14 + *(int *)(*((_QWORD *)v14 + 1) + 16LL) + 8;
    v10 = (*(__int64 (__fastcall **)(char *, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v9 + 48LL))(
            v9,
            a2,
            a3);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x185u, 0LL);
    }
  }
  if ( v7 )
  {
    v12 = (char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v8;
}
