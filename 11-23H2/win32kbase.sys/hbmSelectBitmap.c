/*
 * XREFs of hbmSelectBitmap
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 */

HBITMAP __fastcall hbmSelectBitmap(struct HOBJ__ *a1, struct HOBJ__ *a2, int a3, int a4)
{
  HBITMAP v8; // rbx
  struct Gre::Base::SESSION_GLOBALS *v10[5]; // [rsp+30h] [rbp-28h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v10);
  XDCOBJ::vLock((XDCOBJ *)v10, a1);
  v8 = 0LL;
  if ( v10[0] )
  {
    v8 = hbmSelectBitmapInternal((struct XDCOBJ *)v10, a2, a3, a4, 1);
  }
  XDCOBJ::vUnlockNoNullSet(v10);
  return v8;
}
