/*
 * XREFs of EnableSpatialOnSpeakerEndpoint
 * Callers:
 *     DisableSpatialOnInternalSpeakers
 *     ReconsiderSpatialOnComboEndpoints
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnableSpatialOnSpeakerEndpoint(_DWORD *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  int v4; // r15d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // esi
  __int64 (__fastcall *v12)(__int64, LPVOID *); // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v24; // [rsp+B8h] [rbp+38h] BYREF

  v4 = a4;
  v18 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  memset(&pvar, 0, sizeof(pvar));
  v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
          v18,
          &PKEY_Endpoint_SpatialNotAllowed,
          &pvar);
  if ( v10 < 0 || pvar.vt == 11 && pvar.iVal == (_WORD)v4 - 1 )
  {
    goto LABEL_5;
  }
  PropVariantClear(&pvar);
  pvar.vt = 11;
  pvar.iVal = v4 - 1;
  v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v18 + 48LL))(
          v18,
          &PKEY_Endpoint_SpatialNotAllowed,
          &pvar);
  if ( v10 < 0 )
  {
    goto LABEL_5;
  }
  pv = 0LL;
  v12 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v13 = v12(a2, &pv);
  v9 = v13;
  if ( v13 >= 0 )
  {
    if ( *a1 > 4u && tlgKeywordOn((__int64)a1, 0x400000000010LL) )
    {
      LODWORD(v24) = v4;
      v19 = a3;
      v20 = (__int64)pv;
      v21 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v14,
        (unsigned __int8 *)dword_180198834,
        v15,
        v16,
        (__int64)&v21,
        (const WCHAR **)&v20,
        (const WCHAR **)&v19,
        (__int64)&v24);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
LABEL_5:
    v9 = v10;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    132LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
    (const char *)(unsigned int)v13);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_6:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v18);
  return v9;
}
