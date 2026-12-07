/*
 * XREFs of ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothMute@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??0BluetoothMute@BluetoothControls@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VBluetoothMute@BluetoothControls@@@WRL@Microsoft@@QEAAXPEAVBluetoothMute@BluetoothControls@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEBGPEAVBluetoothMute@2@PEAUIControlChangeNotify@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,BluetoothControls::BluetoothMute,unsigned short * &,BluetoothControls::BluetoothMute *,IControlChangeNotify * &>(
        struct IControlChangeNotify **a1,
        __int64 *a2,
        struct IControlChangeNotifyVtbl **a3,
        __int64 *a4)
{
  struct IControlChangeNotify *v8; // rax
  int v9; // edi
  BluetoothControls::BluetoothMute *v10; // rax
  __int64 v11; // r9
  struct IControlChangeNotify *v12; // rbx
  struct IControlChangeNotify *v14; // [rsp+20h] [rbp-18h] BYREF
  struct IControlChangeNotify *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (struct IControlChangeNotify *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  v15 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>((void **)&v14);
    return (unsigned int)v9;
  }
  v10 = BluetoothControls::BluetoothMute::BluetoothMute((BluetoothControls::BluetoothMute *)v8);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<BluetoothControls::BluetoothMute>::Attach((__int64 *)&v15, (__int64)v10);
  v14 = 0LL;
  v11 = *a4;
  v12 = v15;
  v9 = BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::RuntimeClassInitialize(
         v15,
         *a2,
         *a3,
         v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v15);
    goto LABEL_5;
  }
  if ( v12 )
  {
    ((void (__fastcall *)(struct IControlChangeNotify *))v12->lpVtbl->AddRef)(v12);
  }
  *a1 = v12;
  if ( v12 )
  {
    ((void (__fastcall *)(struct IControlChangeNotify *))v12->lpVtbl->Release)(v12);
  }
  return 0LL;
}
