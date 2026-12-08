/*
 * XREFs of ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@VIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callees:
 *     ??0BluetoothMute@BluetoothControls@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VBluetoothMute@BluetoothControls@@@WRL@Microsoft@@QEAAXPEAVBluetoothMute@BluetoothControls@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEAUIControlChangeNotify@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,IMuteControlHandler,IMMDevice * &,IControlChangeNotify * &>(
        _QWORD *a1,
        struct IMMDevice **a2,
        IMMDevice *a3)
{
  struct IControlChangeNotify *v6; // rax
  int v7; // edi
  BluetoothControls::BluetoothMute *v8; // rax
  struct IMMDeviceVtbl *lpVtbl; // r8
  struct IControlChangeNotify *v10; // rbx
  struct IControlChangeNotify *v12; // [rsp+30h] [rbp+8h] BYREF
  struct IControlChangeNotify *v13; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (struct IControlChangeNotify *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v12 = v6;
  if ( v6 )
  {
    v8 = BluetoothControls::BluetoothMute::BluetoothMute((BluetoothControls::BluetoothMute *)v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<BluetoothControls::BluetoothMute>::Attach((__int64 *)&v12, (__int64)v8);
    v13 = 0LL;
    lpVtbl = a3->lpVtbl;
    v10 = v12;
    v7 = BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::RuntimeClassInitialize(
           (struct IControlChangeNotifyVtbl *)v12,
           *a2,
           (__int64)lpVtbl);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IControlChangeNotify *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_0de91f7a_b20c_48c4_9f1e_9289042885aa,
             a1);
      ((void (__fastcall *)(struct IControlChangeNotify *))v10->lpVtbl->Release)(v10);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v12);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>((void **)&v13);
  return (unsigned int)v7;
}
