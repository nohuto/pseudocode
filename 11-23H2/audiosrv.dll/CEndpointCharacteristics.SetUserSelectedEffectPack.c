/*
 * XREFs of ?SetUserSelectedEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callers:
 *     s_epmSetCurrentEffectPackForEndpoint
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureRwFxPropertyStoreExists@CEndpointCharacteristics@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_ef11a112de9c622d197d637eb12e31f1___::_lambda_call__lambda_ef11a112de9c622d197d637eb12e31f1___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CEndpointCharacteristics::SetUserSelectedEffectPack(CEndpointCharacteristics *this, IID *rclsid)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // eax
  LPOLESTR v9; // rax
  int v10; // eax
  LPOLESTR lpsz[2]; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-20h] BYREF
  CEndpointCharacteristics *v14; // [rsp+58h] [rbp-18h] BYREF
  char v15; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
    g_policyConfigInternal,
    &lpCriticalSection,
    *((_QWORD *)this + 6));
  v14 = this;
  v15 = 1;
  v4 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
  {
    v4 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( v4 )
  {
    *(IID *)&pvar.vt = *rclsid;
    v5 = CEndpointCharacteristics::SetCurrentEffectPackInternal(this, (struct _GUID *)&pvar);
    if ( v5 < 0 )
    {
      v6 = 1457LL;
      goto LABEL_6;
    }
    lpsz[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpsz,
      0LL);
    if ( StringFromCLSID(rclsid, lpsz) >= 0 )
    {
      *(_QWORD *)&pvar.vt = 31LL;
      v9 = lpsz[0];
      lpsz[0] = 0LL;
      *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v9;
      v10 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9)
                                                                                             + 48LL))(
              *((_QWORD *)this + 9),
              &PKEY_AudioEndpoint_UserSelectedEffectPack,
              &pvar);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1467LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v10);
      }
      PropVariantClear(&pvar);
    }
    if ( lpsz[0] )
    {
      CoTaskMemFree(lpsz[0]);
    }
  }
  else
  {
    v5 = CEndpointCharacteristics::EnsureRwFxPropertyStoreExists(this);
    if ( v5 < 0 )
    {
      v6 = 1446LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v5);
      wil::details::lambda_call__lambda_ef11a112de9c622d197d637eb12e31f1___::_lambda_call__lambda_ef11a112de9c622d197d637eb12e31f1___(&v14);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      return (unsigned int)v5;
    }
    memset(&pvar, 0, sizeof(pvar));
    pvar.vt = 19;
    pvar.lVal = 1;
    v8 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 11) + 48LL))(
           *((_QWORD *)this + 11),
           &PKEY_AudioEndpoint_Disable_SysFx,
           &pvar);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1453LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v8);
    }
    PropVariantClear(&pvar);
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)g_policyConfigInternal + 32LL))(
    g_policyConfigInternal,
    *((_QWORD *)this + 6));
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
