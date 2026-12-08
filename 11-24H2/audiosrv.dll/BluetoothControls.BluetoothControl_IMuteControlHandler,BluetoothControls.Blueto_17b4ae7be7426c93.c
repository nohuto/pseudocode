/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@VIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothMute@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothMute@BluetoothControls@@SAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::RuntimeClassInitialize(
        struct IControlChangeNotifyVtbl *a1,
        struct IMMDevice *a2,
        unsigned __int16 *a3,
        ...)
{
  struct IControlChangeNotify *v3; // r14
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, _QWORD *, struct IControlChangeNotifyVtbl **); // r9
  __int64 v11; // r10
  int v12; // eax
  int v13; // eax
  struct IControlChangeNotify *RealControl; // rax
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-A8h] BYREF
  struct IControlChangeNotifyVtbl *v18; // [rsp+28h] [rbp-A0h]
  __int128 v19; // [rsp+30h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-88h] BYREF
  struct IControlChangeNotifyVtbl *v21; // [rsp+58h] [rbp-70h]
  char v22; // [rsp+60h] [rbp-68h]
  _QWORD v23[2]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v24; // [rsp+78h] [rbp-50h]
  _QWORD *v25; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v27; // [rsp+D0h] [rbp+8h] BYREF
  struct IControlChangeNotify *v28; // [rsp+E8h] [rbp+20h] BYREF
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, struct IControlChangeNotify *);
  v3 = v28;
  LOBYTE(a1[3].Release) = 1;
  try
  {
    BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::CommonInitialize(
      (__int64)a1,
      a2);
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v17 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v17);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        221LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8,
        v17);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
           v17,
           &PKEY_Endpoint_LinkedBluetoothEndpoint,
           &pvar);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        222LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v9,
        v17);
    }
    if ( (int)BluetoothControls::TryGetResourceManager((__int64)&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
    {
      LODWORD(v27) = 0;
      v18 = a1;
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v19, &a1[4].OnNotify);
      v23[0] = &std::_Func_impl_no_alloc<_lambda_3e1ff0a98963701902c505d3347bb599_,void,>::`vftable';
      v23[1] = v18;
      v24 = v19;
      v19 = 0LL;
      v25 = v23;
      v12 = v10(v11, v23, &v27);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          233LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v12,
          v17);
      }
      BYTE4(v27) = 1;
      a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v27;
    }
    v21 = a1;
    v22 = 1;
    if ( pvar.vt == 31 )
    {
      v27 = a1;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
      v13 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,BluetoothControls::BluetoothMute,unsigned short * &,BluetoothControls::BluetoothMute *,IControlChangeNotify * &>(
              (struct IControlChangeNotify **)&a1[3].AddRef,
              &pvar.bstrVal,
              &v27,
              (__int64 *)va);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          248LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v13,
          v17);
      }
    }
    v18 = a1;
    LOBYTE(v19) = 1;
    RealControl = (struct IControlChangeNotify *)BluetoothControls::BluetoothMute::MakeRealControl(
                                                   a2,
                                                   a3,
                                                   (struct IPartsList **)a1);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotifyVtbl *)((char *)a1 + 120),
      RealControl);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(a1 + 4, v3);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x10C,
                     (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                     v15);
    return (unsigned int)v27;
  }
  return result;
}
