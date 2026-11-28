/*
 * XREFs of ?SyncMgr_UnpackProgressBarVariant@@YAJPEAUtagPROPVARIANT@@PEAI1PEAK@Z @ 0x1803E3FB8
 * Callers:
 *     ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x1803E3EA0 (-SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SyncMgr_UnpackProgressBarVariant(
        struct tagPROPVARIANT *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  HRESULT v5; // r9d
  ULONG pcElem; // [rsp+20h] [rbp-38h] BYREF
  ULONG prgn[4]; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    v5 = PropVariantToUInt32Vector(a1, prgn, 3u, &pcElem);
    if ( v5 >= 0 && pcElem == 3 )
    {
      if ( a2 )
        *a2 = prgn[1];
      if ( a3 )
        *a3 = prgn[0];
      if ( a4 )
        *a4 = prgn[2];
    }
  }
  return (unsigned int)v5;
}
