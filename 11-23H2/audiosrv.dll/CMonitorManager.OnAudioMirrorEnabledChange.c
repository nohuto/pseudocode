/*
 * XREFs of ?OnAudioMirrorEnabledChange@CMonitorManager@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_ca79050dc30379a8d322bb4b6dd56097__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall CMonitorManager::OnAudioMirrorEnabledChange(CMonitorManager *this)
{
  char v2; // r14
  unsigned int i; // esi
  __int64 v4; // rax
  struct IMMDevice *v5; // rbx
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rdi
  struct IMMDevice *v7; // rbx
  HRESULT (__stdcall *OpenPropertyStore)(IMMDevice *, DWORD, IPropertyStore **); // rdi
  __int64 v9; // rcx
  CMonitorManager *v10; // rcx
  __int64 *v11; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+C0h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+58h] BYREF
  struct IMMDevice *v17; // [rsp+D8h] [rbp+60h] BYREF

  v11 = 0LL;
  v2 = *((_BYTE *)this + 352);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 **))(**((_QWORD **)this + 8) + 24LL))(
         *((_QWORD *)this + 8),
         0LL,
         15LL,
         &v11) >= 0
    && (*(int (__fastcall **)(__int64 *, unsigned int *))(*v11 + 24))(v11, &v14) >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      v17 = 0LL;
      v16 = 0LL;
      pv = 0LL;
      memset(&pvar, 0, sizeof(pvar));
      v4 = *v11;
      v17 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct IMMDevice **))(v4 + 32))(v11, i, &v17) >= 0 )
      {
        v5 = v17;
        GetId = v17->lpVtbl->GetId;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        if ( ((int (__fastcall *)(struct IMMDevice *, LPVOID *))GetId)(v5, &pv) >= 0 )
        {
          v7 = v17;
          OpenPropertyStore = v17->lpVtbl->OpenPropertyStore;
          v9 = v16;
          v16 = 0LL;
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          if ( ((int (__fastcall *)(struct IMMDevice *, __int64, __int64 *))OpenPropertyStore)(v7, 2LL, &v16) >= 0
            && CMonitorManager::IsMonitorMirrorEligible(v10, v17)
            && (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 &PKEY_MonitorEnabled,
                 &pvar) >= 0
            && (pvar.vt != 11 || (pvar.iVal == 0xFFFF) != v2) )
          {
            pvar.vt = 11;
            pvar.iVal = v2 ? -1 : 0;
            if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 48LL))(
                   v16,
                   &PKEY_MonitorEnabled,
                   &pvar) >= 0 )
            {
              CMonitorManager::OnMonitorEnabledChanged(this, (const unsigned __int16 *)pv, &v12);
            }
          }
        }
      }
      PropVariantClear(&pvar);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v16);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v17);
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v11);
}
