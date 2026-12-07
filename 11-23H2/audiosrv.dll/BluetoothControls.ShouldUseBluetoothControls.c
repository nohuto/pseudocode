/*
 * XREFs of ?ShouldUseBluetoothControls@BluetoothControls@@YAJPEAUIMMDevice@@PEA_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BluetoothControls::ShouldUseBluetoothControls(
        BluetoothControls *this,
        struct IMMDevice *a2,
        bool *a3)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  char v8; // al
  char *v10; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)this;
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(BluetoothControls *, _QWORD, __int64 *))(v4 + 32))(this, 0LL, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    memset(&pvar, 0, sizeof(pvar));
    v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(
           v13,
           &PKEY_Endpoint_CustomResourceManager,
           &pvar);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        19LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v7);
      PropVariantClear(&pvar);
    }
    else
    {
      if ( pvar.vt != 72 )
      {
        goto LABEL_4;
      }
      v10 = (char *)*pvar.pbstrVal - BLUETOOTH_AUDIO_RESOURCE_MANAGER;
      if ( *pvar.pbstrVal == (BSTR)BLUETOOTH_AUDIO_RESOURCE_MANAGER )
      {
        v10 = (char *)(*(_QWORD *)(pvar.hVal.QuadPart + 8) + 0x12C28937D3A30176LL);
      }
      if ( v10 )
      {
LABEL_4:
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      LOBYTE(a2->lpVtbl) = v8;
      PropVariantClear(&pvar);
      v6 = 0;
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v13);
  return v6;
}
