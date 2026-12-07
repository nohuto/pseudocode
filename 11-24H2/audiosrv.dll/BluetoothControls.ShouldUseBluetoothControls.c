/*
 * XREFs of ?ShouldUseBluetoothControls@BluetoothControls@@YAJPEAUIMMDevice@@PEA_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50650673@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512497@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BluetoothControls::IsCaptureEndpoint
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BluetoothControls::ShouldUseBluetoothControls(
        BluetoothControls *this,
        struct IMMDevice *a2,
        bool *a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  char v9; // di
  char v10; // bl
  char v11; // al
  int IsCaptureEndpoint; // eax
  __int64 v13; // rdx
  PROPVARIANT *v14; // rcx
  PROPVARIANT *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT v20; // [rsp+38h] [rbp-38h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  bool v24; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+40h] BYREF

  v5 = *(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
  v25 = 0LL;
  v6 = ((__int64 (__fastcall **)(BluetoothControls *, GUID *, __int64 *))v5)[4](this, 0LL, &v25);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v25 + 40LL))(
           v25,
           &PKEY_Endpoint_CustomResourceManager,
           &pvar);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        41LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8);
LABEL_5:
      PropVariantClear(&pvar);
      goto LABEL_41;
    }
    v9 = 1;
    if ( pvar.vt != 72
      || *pvar.pbstrVal != (BSTR)BLUETOOTH_AUDIO_RESOURCE_MANAGER
      || (v10 = 1, *(_QWORD *)(pvar.hVal.QuadPart + 8) != 0xED3D76C82C5CFE8AuLL) )
    {
      v10 = 0;
    }
    v24 = 0;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_50650673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50650673>::GetImpl'::`2'::impl) )
    {
      if ( v10 )
      {
        goto LABEL_40;
      }
      goto LABEL_38;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512497>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512497>::GetImpl'::`2'::impl) )
    {
      if ( pvar.vt != 72
        || *pvar.pbstrVal != (BSTR)BLUETOOTHLE_AUDIO_RESOURCE_MANAGER
        || (v11 = 1, *(_QWORD *)(pvar.hVal.QuadPart + 8) != 0xAB230CD0716C52A6uLL) )
      {
        v11 = 0;
      }
      if ( v10 )
      {
        goto LABEL_40;
      }
      if ( v11 )
      {
        goto LABEL_39;
      }
      memset(&v20, 0, sizeof(v20));
      IsCaptureEndpoint = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v25 + 40LL))(
                            v25,
                            &PKEY_Endpoint_IsBluetooth,
                            &v20);
      v7 = IsCaptureEndpoint;
      if ( IsCaptureEndpoint < 0 )
      {
        v13 = 56LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)IsCaptureEndpoint);
        v14 = &v20;
LABEL_21:
        PropVariantClear(v14);
        goto LABEL_5;
      }
      if ( v20.vt == 11 )
      {
        if ( v20.iVal )
        {
          IsCaptureEndpoint = BluetoothControls::IsCaptureEndpoint(
                                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                                &v24);
          v7 = IsCaptureEndpoint;
          if ( IsCaptureEndpoint < 0 )
          {
            v13 = 60LL;
            goto LABEL_20;
          }
        }
      }
      v15 = &v20;
      goto LABEL_27;
    }
    if ( v10 )
    {
      goto LABEL_40;
    }
    v21 = 0LL;
    v22 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, void *, __int128 *))(*(_QWORD *)v25 + 40LL))(
            v25,
            &PKEY_Endpoint_IsBluetooth,
            &v21);
    v7 = v16;
    if ( v16 >= 0 )
    {
      if ( (_WORD)v21 != 11
        || !WORD4(v21)
        || (v16 = BluetoothControls::IsCaptureEndpoint((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, &v24),
            v7 = v16,
            v16 >= 0) )
      {
        v15 = (PROPVARIANT *)&v21;
LABEL_27:
        PropVariantClear(v15);
LABEL_38:
        if ( !v24 )
        {
LABEL_39:
          v9 = 0;
        }
LABEL_40:
        LOBYTE(a2->lpVtbl) = v9;
        PropVariantClear(&pvar);
        v7 = 0;
        goto LABEL_41;
      }
      v17 = 74LL;
    }
    else
    {
      v17 = 70LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v16);
    v14 = (PROPVARIANT *)&v21;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    39LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)(unsigned int)v6);
LABEL_41:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v25);
  return v7;
}
