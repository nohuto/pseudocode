/*
 * XREFs of ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVolumeStrip@@UIVolumeStrip@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeStrip@@AEAPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CMeterControlBase@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetPath@VolumeHelpers@@YAJPEAUIMMDevice@@PEAPEAUIPartsList@@@Z
 *     ?Initialize@CMeterHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Make@CMuteHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIMuteControlHandler@@@Z
 *     ?Make@CMuteSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIMuteControlHandler@@@Z
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 *     ?Make@CVolumeSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIVolumeControlHandler@@@Z
 *     ?MakeAndInitializeMute@BluetoothControls@@YAJPEAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?MakeAndInitializeVolume@BluetoothControls@@YAJPEAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldUseBluetoothControls@BluetoothControls@@YAJPEAUIMMDevice@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVolumeStrip::RuntimeClassInitialize(IMMDevice *this, WCHAR *a2)
{
  IMMDevice *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v10; // eax
  int ShouldUseBluetoothControls; // eax
  __int64 v12; // rdx
  bool *v13; // r8
  struct IPartsList **v14; // r8
  IMMDevice *v15; // rbx
  int v16; // eax
  int v17; // esi
  int Path; // eax
  struct IPartsList *v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  IMMDevice *v25; // rbx
  bool v26; // zf
  char v27; // al
  struct IMMDeviceVtbl *v28; // rax
  struct IMMDeviceVtbl *v29; // rbx
  char v30; // si
  int v31; // eax
  struct IMMDeviceVtbl *v32; // rcx
  struct IMMDeviceVtbl *lpVtbl; // rcx
  CMeterControlBase *v34; // rax
  CMeterControlBase *v35; // rbx
  int v36; // eax
  struct IMMDevice *v38; // [rsp+30h] [rbp-20h] BYREF
  struct IMMDeviceVtbl *v39; // [rsp+38h] [rbp-18h] BYREF
  IMMDevice *v40; // [rsp+40h] [rbp-10h]
  char v41; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  IMMDevice v43; // [rsp+80h] [rbp+30h] BYREF
  __int64 v44; // [rsp+90h] [rbp+40h] BYREF
  struct IMMDevice v45; // [rsp+98h] [rbp+48h] BYREF

  v4 = this + 19;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&this[19].lpVtbl,
    0LL);
  v7 = _AllocString<CTCoAllocPolicy>(v6, v5, a2, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v38 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v38);
    v10 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, struct IMMDeviceVtbl *, struct IMMDevice **))GetDevice)(
            g_DeviceEnumerator,
            v4->lpVtbl,
            &v38);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        350LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
        (const char *)(unsigned int)v10);
LABEL_64:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
      return v8;
    }
    v44 = 0LL;
    ShouldUseBluetoothControls = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v38->lpVtbl->QueryInterface)(
                                   v38,
                                   &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
                                   &v44);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 353LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
        (const char *)(unsigned int)ShouldUseBluetoothControls);
LABEL_8:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
      goto LABEL_64;
    }
    ShouldUseBluetoothControls = (*(__int64 (__fastcall **)(__int64, IMMDevice *))(*(_QWORD *)v44 + 64LL))(
                                   v44,
                                   this + 20);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 355LL;
      goto LABEL_7;
    }
    LOBYTE(v43.lpVtbl) = 0;
    ShouldUseBluetoothControls = BluetoothControls::ShouldUseBluetoothControls((BluetoothControls *)v38, &v43, v13);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 358LL;
      goto LABEL_7;
    }
    v15 = this + 21;
    if ( LOBYTE(v43.lpVtbl) )
    {
      v16 = BluetoothControls::MakeAndInitializeVolume(
              (volatile signed __int32 ***)&this[21],
              v38,
              (struct IMMDevice *)a2,
              (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)));
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          361LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
          (const char *)(unsigned int)v16);
LABEL_16:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
        v8 = v17;
        goto LABEL_64;
      }
    }
    v45.lpVtbl = 0LL;
    Path = VolumeHelpers::GetPath((VolumeHelpers *)v38, &v45, v14);
    v17 = Path;
    if ( Path < 0 )
    {
      v8 = -2004287484;
      if ( Path == -2004287484 )
      {
LABEL_19:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
        goto LABEL_8;
      }
      v20 = 366LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
      goto LABEL_16;
    }
    if ( v15->lpVtbl )
    {
      goto LABEL_30;
    }
    if ( v45.lpVtbl )
    {
      CVolumeHardware::Make(
        v38,
        a2,
        (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
        v19,
        (struct IVolumeControlHandler **)&this[21]);
    }
    if ( v15->lpVtbl )
    {
LABEL_30:
      v21 = (unsigned __int64)&this[1];
    }
    else
    {
      v21 = (unsigned __int64)&this[1];
      v22 = CVolumeSoftware::Make(
              v38,
              a2,
              (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
              (struct IVolumeControlHandler **)&this[21]);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 379LL;
        goto LABEL_28;
      }
    }
    v25 = this + 22;
    if ( LOBYTE(v43.lpVtbl) )
    {
      v17 = BluetoothControls::MakeAndInitializeMute(
              (volatile signed __int32 ***)&this[22],
              v38,
              (struct IMMDevice *)a2,
              (struct IControlChangeNotify *)(v21 & -(__int64)(this != 0LL)));
      if ( v17 < 0 )
      {
        v20 = 391LL;
        goto LABEL_21;
      }
    }
    if ( !v25->lpVtbl )
    {
      if ( v45.lpVtbl )
      {
        CMuteHardware::Make(
          v38,
          a2,
          (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
          (struct IPartsList *)v45.lpVtbl,
          (struct IMuteControlHandler ***)&this[22]);
      }
      if ( !v25->lpVtbl )
      {
        v22 = CMuteSoftware::Make(
                v38,
                a2,
                (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
                (struct IMuteControlHandler **)&this[22]);
        v8 = v22;
        if ( v22 < 0 )
        {
          v23 = 403LL;
          goto LABEL_28;
        }
        v25 = this + 22;
      }
    }
    if ( (*((unsigned __int8 (__fastcall **)(struct IMMDeviceVtbl *))this[21].lpVtbl->QueryInterface + 12))(this[21].lpVtbl)
      || (v26 = (*((unsigned __int8 (__fastcall **)(struct IMMDeviceVtbl *))v25->lpVtbl->QueryInterface + 7))(v25->lpVtbl) == 0,
          v27 = 0,
          !v26) )
    {
      v27 = 1;
    }
    LOBYTE(this[24].lpVtbl) = v27;
    if ( v45.lpVtbl )
    {
      v28 = (struct IMMDeviceVtbl *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v29 = v28;
      v43.lpVtbl = v28;
      if ( !v28 )
      {
        v39 = 0LL;
        v8 = -2147024882;
        v24 = 2147942414LL;
        v23 = 419LL;
        goto LABEL_29;
      }
      CMeterControlBase::CMeterControlBase((CMeterControlBase *)v28);
      v29->QueryInterface = (HRESULT (__stdcall *)(IMMDevice *, const IID *const, void **))&CMeterHardware::`vftable';
      v29->OpenPropertyStore = 0LL;
      v29->GetId = 0LL;
      v39 = v29;
      v40 = (IMMDevice *)&v39;
      v30 = 1;
      v41 = 1;
      v31 = CMeterHardware::Initialize((CMeterHardware *)v29, (struct IUnknown *)v38, (struct IPartsList *)v45.lpVtbl);
      v32 = v39;
      if ( v31 >= 0 )
      {
        this[23].lpVtbl = v39;
        v30 = 0;
      }
      if ( v30 )
      {
        (*((void (__fastcall **)(struct IMMDeviceVtbl *))v32->QueryInterface + 2))(v32);
      }
    }
    lpVtbl = this[23].lpVtbl;
    if ( !lpVtbl )
    {
      v34 = (CMeterControlBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v35 = v34;
      v40 = (IMMDevice *)v34;
      if ( !v34 )
      {
        v43.lpVtbl = 0LL;
        v8 = -2147024882;
        v24 = 2147942414LL;
        v23 = 433LL;
        goto LABEL_29;
      }
      CMeterControlBase::CMeterControlBase(v34);
      *(_QWORD *)v35 = &CMeterSoftware::`vftable';
      *((_QWORD *)v35 + 4) = 0LL;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)v35 + 1, 0, 0);
      v43.lpVtbl = (struct IMMDeviceVtbl *)v35;
      v40 = &v43;
      v41 = 1;
      v36 = (*(__int64 (__fastcall **)(CMeterControlBase *, struct IMMDevice *))(*(_QWORD *)v35 + 48LL))(v35, v38);
      v8 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          436LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
          (const char *)(unsigned int)v36);
        (*((void (__fastcall **)(struct IMMDeviceVtbl *))v43.lpVtbl->QueryInterface + 2))(v43.lpVtbl);
        goto LABEL_19;
      }
      lpVtbl = v43.lpVtbl;
      this[23].lpVtbl = v43.lpVtbl;
    }
    v22 = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))lpVtbl->QueryInterface + 12))(lpVtbl);
    v8 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))this[22].lpVtbl->QueryInterface + 9))(this[22].lpVtbl);
      v8 = v22;
      if ( v22 >= 0 )
      {
        v22 = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))this[21].lpVtbl->QueryInterface + 27))(this[21].lpVtbl);
        v8 = v22;
        if ( v22 >= 0 )
        {
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
          v8 = 0;
          goto LABEL_64;
        }
        v23 = 454LL;
      }
      else
      {
        v23 = 453LL;
      }
    }
    else
    {
      v23 = 452LL;
    }
LABEL_28:
    v24 = (unsigned int)v22;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
      (const char *)v24);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    347LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
