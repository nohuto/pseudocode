/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@VIVolumeControlHandler@@AEAPEAUIMMDevice@@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIVolumeControlHandler@@AEAPEAUIMMDevice@@AEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolume@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIControlChangeNotify@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIControlChangeNotify@@@Z
 *     ??4?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIVolumeControlHandler@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothVolume@BluetoothControls@@SAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::RuntimeClassInitialize(
        struct IControlChangeNotifyVtbl *a1,
        struct IMMDevice *a2,
        __int64 a3)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v7; // eax
  int v8; // eax
  struct IPartsList **v9; // r8
  __int64 (__fastcall *v10)(__int64, _QWORD *, struct IControlChangeNotifyVtbl **); // r9
  __int64 v11; // r11
  int v12; // eax
  int v13; // eax
  struct IVolumeControlHandler *RealControl; // rax
  const char *v15; // r9
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-98h]
  _QWORD v18[2]; // [rsp+28h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-80h] BYREF
  struct IControlChangeNotifyVtbl *v20; // [rsp+50h] [rbp-68h]
  char v21; // [rsp+58h] [rbp-60h]
  _QWORD v22[11]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v24; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+20h] BYREF

  v25 = a3;
  LOBYTE(a1[3].Release) = 1;
  try
  {
    BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::CommonInitialize(
      (__int64)a1,
      a2);
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v26 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v26);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        157LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v7,
        v17);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v26 + 40LL))(
           v26,
           &PKEY_Endpoint_LinkedBluetoothEndpoint,
           &pvar);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        158LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8,
        v17);
    }
    if ( (int)BluetoothControls::TryGetResourceManager(&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
    {
      v17 = (int)a1;
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v18, &a1[4].OnNotify);
      v22[0] = &std::_Func_impl_no_alloc<_lambda_aaa43ca83dfd3d10ea8db9a45d6dafd8_,void,bool>::`vftable';
      v22[1] = a1;
      v22[2] = v18[0];
      v22[3] = v18[1];
      v22[7] = v22;
      v12 = v10(v11, v22, &v24);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          169LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v12,
          (int)a1);
      }
      BYTE4(v24) = 1;
      a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v24;
    }
    v20 = a1;
    v21 = 1;
    if ( pvar.vt == 31 )
    {
      v24 = a1;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
      v13 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothVolume,BluetoothControls::BluetoothVolume,unsigned short * &,BluetoothControls::BluetoothVolume *,IControlChangeNotify * &>(
              (struct IControlChangeNotify **)&a1[3].AddRef,
              &pvar.hVal.QuadPart,
              &v24,
              &v25);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          184LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v13,
          v17);
      }
    }
    LOBYTE(v18[0]) = 1;
    RealControl = BluetoothControls::BluetoothVolume::MakeRealControl(a2, (struct IControlChangeNotify *)a1, v9);
    wil::com_ptr_t<IVolumeControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotify *)&a1[3].OnNotify,
      (__int64)RealControl);
    wil::com_ptr_t<IControlChangeNotify,wil::err_exception_policy>::operator=((__int64 *)&a1[4], a3);
    PropVariantClear(&pvar);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xCC,
                     (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                     v15);
    return (unsigned int)v24;
  }
  return result;
}
