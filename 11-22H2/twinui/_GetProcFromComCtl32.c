/*
 * XREFs of _GetProcFromComCtl32 @ 0x18014B230
 * Callers:
 *     ImageList_Create @ 0x1800FFF74 (ImageList_Create.c)
 *     HIMAGELIST_QueryInterface @ 0x18014B004 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Destroy @ 0x18014B078 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18014B0D4 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x18014B140 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x18014B1D4 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1803F4F44 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x18014AFA4 (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
