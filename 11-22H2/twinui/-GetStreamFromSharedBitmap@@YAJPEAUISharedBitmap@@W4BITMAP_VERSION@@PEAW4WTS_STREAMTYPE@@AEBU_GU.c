/*
 * XREFs of ?GetStreamFromSharedBitmap@@YAJPEAUISharedBitmap@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803784FC
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180377DAC (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803787E8 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803783BC (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 GetStreamFromSharedBitmap(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  struct IWICBitmapSource *v3; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  HBITMAP v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  struct IWICBitmapSource *v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, HBITMAP);
  v10 = va_arg(va1, struct IWICBitmapSource *);
  v3 = v10;
  *a3 = 2;
  v3->lpVtbl = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)a1 + 24LL))(a1, (HBITMAP *)va);
  if ( (int)result >= 0 )
    return GetStreamFromHBITMAP(v8, v6, a3, v7, v3);
  return result;
}
