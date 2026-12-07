/*
 * XREFs of ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 * Callers:
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     ?OnAudioMirrorEnabledChange@CMonitorManager@@AEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CMonitorManager::IsMonitorMirrorEligible(CMonitorManager *this, struct IMMDevice *a2)
{
  bool v2; // bl
  struct IMMDeviceVtbl *lpVtbl; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v6 = 0LL;
    if ( ((int (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v6) >= 0
      && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
           v6,
           &PKEY_MonitorMirrorEligible,
           &pvar) >= 0
      && pvar.vt == 11 )
    {
      v2 = pvar.iVal == 0xFFFF;
    }
    PropVariantClear(&pvar);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v6);
  return v2;
}
