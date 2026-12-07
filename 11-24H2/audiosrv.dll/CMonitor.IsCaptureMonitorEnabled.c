/*
 * XREFs of ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 * Callers:
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     ?HandleDeviceAdded@CMonitorManager@@AEAAXPEBG@Z
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?UpdateMonitorOutputEndpointId@CMonitor@@KAJPEAUIMMDevice@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall CMonitor::IsCaptureMonitorEnabled(struct IMMDevice *a1, unsigned __int16 **a2, bool *a3)
{
  char v6; // bl
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+48h] BYREF

  v14 = 0LL;
  v6 = 0;
  memset(&pvar, 0, sizeof(pvar));
  memset(&v12, 0, sizeof(v12));
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a2 && a1 )
  {
    if ( ((int (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))a1->lpVtbl->OpenPropertyStore)(a1, 0LL, &v14) >= 0
      && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
           v14,
           &PKEY_MonitorEnabled,
           &v12) >= 0
      && v12.vt == 11
      && v12.iVal == -1
      && (int)CMonitor::UpdateMonitorOutputEndpointId(a1) >= 0
      && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
           v14,
           &PKEY_MonitorOutput,
           &pvar) >= 0 )
    {
      if ( pvar.vt == 31 )
      {
        *a2 = pvar.bstrVal;
        pvar.vt = 0;
        v6 = 1;
      }
      else if ( !pvar.vt )
      {
        ppv = 0LL;
        v15 = 0LL;
        pv = 0LL;
        if ( CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               0x17u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               &ppv) < 0
          || (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 0LL, 0LL, &v15) < 0
          || (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 40LL))(v15, &pv) < 0 )
        {
          v8 = pv;
        }
        else
        {
          v7 = (unsigned __int16 *)pv;
          pv = 0LL;
          *a2 = v7;
          v6 = 1;
          if ( a3 )
          {
            *a3 = 1;
          }
          v8 = 0LL;
        }
        CoTaskMemFree(v8);
        pv = 0LL;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v15);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppv);
      }
    }
    PropVariantClear(&pvar);
    PropVariantClear(&v12);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v14);
    return v6;
  }
  else
  {
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v14);
    return 0;
  }
}
