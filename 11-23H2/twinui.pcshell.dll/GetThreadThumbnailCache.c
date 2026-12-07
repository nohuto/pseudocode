/*
 * XREFs of ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetThreadThumbnailCache(const struct _GUID *a1, void **a2, struct _GUID *a3)
{
  int Interface; // ebx
  const struct _GUID *v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF
  struct IUnknown *ppv; // [rsp+58h] [rbp+20h] BYREF

  v6 = a1;
  if ( g_tlsThumbnailCache == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&a1->Data1, (const unsigned __int16 *)a2);
  }
  Interface = CachedSTAObject_QueryInterface((__int64)a1, (int *)&v6, a3, a2);
  if ( Interface == 1 )
  {
    Interface = GetThreadFlags(1LL, (__int64)&v7);
    if ( Interface >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      Interface = CoCreateInstance(
                    &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
                    0LL,
                    1u,
                    &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    (LPVOID *)&ppv);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v6 && v7 != 1 )
        {
          CachedSTAObject_SetObject(g_tlsThumbnailCache, ppv);
        }
        Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                      ppv,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      a2);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)Interface;
}
