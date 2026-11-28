/*
 * XREFs of ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802566C0
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1800E8A40 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180256CC0 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F62E0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180256508 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1802565B0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x180256620 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 */

__int64 __fastcall GetThreadThumbnailCache(const struct _GUID *a1, void **a2)
{
  HRESULT Interface; // ebx
  const struct _GUID *v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  struct IUnknown *ppv; // [rsp+58h] [rbp+20h] BYREF

  v5 = a1;
  DelayAllocateTLS(&g_tlsThumbnailCache, L"ThumbnailCache");
  Interface = CachedSTAObject_QueryInterface(
                g_tlsThumbnailCache,
                (int *)&v5,
                &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                a2);
  if ( Interface == 1 )
  {
    Interface = GetThreadFlags(1LL, &v6);
    if ( Interface >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      Interface = CoCreateInstance(
                    &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
                    0LL,
                    1u,
                    &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    (LPVOID *)&ppv);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v5 && v6 != 1 )
          CachedSTAObject_SetObject(g_tlsThumbnailCache, ppv);
        Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->QueryInterface)(
                      ppv,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      a2);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)Interface;
}
