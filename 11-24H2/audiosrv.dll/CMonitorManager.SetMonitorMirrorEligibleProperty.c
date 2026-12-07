/*
 * XREFs of ?SetMonitorMirrorEligibleProperty@CMonitorManager@@AEAAJPEBG@Z
 * Callers:
 *     ?UpdateRoutedEndpointId@CMonitorManager@@AEAAXPEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMonitorManager::SetMonitorMirrorEligibleProperty(CMonitorManager *this, const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, const unsigned __int16 *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, __int64 *); // rdi
  __int64 v8; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v3 = *((_QWORD *)this + 8);
  v4 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v3 + 40LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v12);
  v5 = v4(v3, a2, &v12);
  if ( v5 >= 0 )
  {
    v6 = v12;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL);
    v8 = v11;
    v11 = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v5 = v7(v6, 1LL, &v11);
    if ( v5 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v5 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 48LL))(
             v11,
             &PKEY_MonitorMirrorEligible,
             &pvar);
    }
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v11);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v12);
  return (unsigned int)v5;
}
