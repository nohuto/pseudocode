/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802C121C
 * Callers:
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z @ 0x18015F250 (-v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
