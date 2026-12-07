/*
 * XREFs of ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAV?$unique_ptr@UVolumeControlData@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 * Callers:
 *     _lambda_d6528be83d18080742e7080a2e67d1b4_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_536e78a382600fcd09e2dc1155cca86b_::operator()
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CVolumeHardware::FindVolumeControlForEndpoint(__int64 a1, __int64 *a2, void **a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  BYTE *pData; // rdi
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 *v20; // [rsp+88h] [rbp+28h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  if ( !a2 )
  {
    return 2147500035LL;
  }
  v6 = *a2;
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v6 + 32))(a2, 0LL, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1302LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v7);
LABEL_24:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v16);
    return v8;
  }
  memset(&pvar, 0, sizeof(pvar));
  v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
         v16,
         &PKEY_Endpoint_HasHardwareVolume,
         &pvar);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1305LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v9);
LABEL_23:
    PropVariantClear(&pvar);
    goto LABEL_24;
  }
  if ( pvar.vt == 65 && pvar.lVal == 524 && (pData = pvar.bstrblobVal.pData) != 0LL && *pvar.cal.pElems )
  {
    if ( a3 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        a3,
        pvar.bstrblobVal.pData);
      memset(&pvar, 0, sizeof(pvar));
    }
    v20 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v20);
    v12 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, BYTE *, __int64 **))GetDevice)(
            g_DeviceEnumerator,
            pData + 4,
            &v20);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1326LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v12);
LABEL_22:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      goto LABEL_23;
    }
    v21 = 0LL;
    v13 = *v20;
    v21 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v13 + 24))(
            v20,
            &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
            23LL);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 1329LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v21);
      goto LABEL_22;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v21 + 56LL))(
            v21,
            *(unsigned int *)pData,
            a1 + 248);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 1331LL;
      goto LABEL_21;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(**(_QWORD **)(a1 + 248) + 104LL))(
            *(_QWORD *)(a1 + 248),
            23LL,
            &GUID_7fb7b48f_531d_44a2_bcb3_5ad5a134b3dc,
            a1 + 256);
    v8 = v14;
    if ( v14 < 0 )
    {
      v15 = 1332LL;
      goto LABEL_21;
    }
    v17[0] = &v20;
    v17[1] = a1;
    lambda_536e78a382600fcd09e2dc1155cca86b_::operator()((__int64)v17);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v21);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v16);
    return 0LL;
  }
  else
  {
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v16);
    return 2147943568LL;
  }
}
