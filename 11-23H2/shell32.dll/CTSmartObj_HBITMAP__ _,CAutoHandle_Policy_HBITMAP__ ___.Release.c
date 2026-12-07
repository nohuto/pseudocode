/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ
 * Callers:
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DeleteObject(v1);
  }
  return (int)v1;
}
