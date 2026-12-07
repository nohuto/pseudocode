/*
 * XREFs of ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolume@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??0BluetoothVolume@BluetoothControls@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAXPEAUISaDeviceProxy@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEBGPEAVBluetoothVolume@2@PEAUIControlChangeNotify@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothVolume,BluetoothControls::BluetoothVolume,unsigned short * &,BluetoothControls::BluetoothVolume *,IControlChangeNotify * &>(
        struct IControlChangeNotify **a1,
        unsigned __int16 **a2,
        struct IControlChangeNotifyVtbl **a3,
        __int64 *a4)
{
  struct IControlChangeNotify *v8; // rax
  int v9; // edi
  BluetoothControls::BluetoothVolume *v10; // rax
  __int64 v11; // r9
  struct IControlChangeNotify *v12; // rbx
  struct IControlChangeNotify *v14; // [rsp+20h] [rbp-18h] BYREF
  struct IControlChangeNotify *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (struct IControlChangeNotify *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  v15 = v8;
  if ( v8 )
  {
    v10 = BluetoothControls::BluetoothVolume::BluetoothVolume((BluetoothControls::BluetoothVolume *)v8);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ISaDeviceProxy>::Attach((__int64 *)&v15, (__int64)v10);
    v14 = 0LL;
    v11 = *a4;
    v12 = v15;
    v9 = BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::RuntimeClassInitialize(
           (struct IPartsList **)v15,
           *a2,
           *a3,
           v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        ((void (__fastcall *)(struct IControlChangeNotify *))v12->lpVtbl->AddRef)(v12);
      }
      *a1 = v12;
      if ( v12 )
      {
        ((void (__fastcall *)(struct IControlChangeNotify *))v12->lpVtbl->Release)(v12);
      }
      v9 = 0;
    }
    else if ( v12 )
    {
      ((void (__fastcall *)(struct IControlChangeNotify *))v12->lpVtbl->Release)(v12);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>((void **)&v14);
  return (unsigned int)v9;
}
