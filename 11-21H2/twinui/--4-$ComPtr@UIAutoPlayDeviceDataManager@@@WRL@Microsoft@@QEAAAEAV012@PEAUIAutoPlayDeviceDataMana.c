/*
 * XREFs of ??4?$ComPtr@UIAutoPlayDeviceDataManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoPlayDeviceDataManager@@@Z @ 0x18016BD34
 * Callers:
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016C150 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x18016C3A0 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016C720 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IAutoPlayDeviceDataManager>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
