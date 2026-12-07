/*
 * XREFs of ?InitializeSystemEffectsInterfaceOOP@CAPOWrapperClient@@UEAAJPEAUIMMDevice@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAPOWrapperClient::InitializeSystemEffectsInterfaceOOP(
        CAPOWrapperClient *this,
        struct IMMDevice *a2,
        struct _GUID *a3,
        struct _GUID *a4,
        int a5,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6,
        struct IAudioSystemEffects2 **a7)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 *v15; // rcx
  struct IAudioSystemEffects2 **v16; // rsi
  __int64 v17; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int128 v21; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  LPVOID pv; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v19 = 113LL;
LABEL_11:
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
      (const char *)0x80070057LL);
    return v14;
  }
  if ( !*((_QWORD *)this + 10) )
  {
    v19 = 114LL;
    goto LABEL_11;
  }
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  GetId = lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v13 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))GetId)(a2, &pv);
  v14 = v13;
  if ( v13 < 0 )
  {
    v20 = 119LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
      (const char *)(unsigned int)v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return v14;
  }
  v15 = (__int64 *)*((_QWORD *)this + 10);
  v16 = a7;
  v17 = *v15;
  v21 = (__int128)*a4;
  v13 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, struct _GUID *, __int128 *, int, enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001, bool, char *))(v17 + 32))(
          v15,
          pv,
          a3,
          &v21,
          a5,
          a6,
          a7 != 0LL,
          (char *)this + 96);
  v14 = v13;
  if ( v13 < 0 )
  {
    v20 = 121LL;
    goto LABEL_12;
  }
  if ( v16 )
  {
    v13 = (**(__int64 (__fastcall ***)(CAPOWrapperClient *, GUID *, struct IAudioSystemEffects2 **))this)(
            this,
            &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
            v16);
    v14 = v13;
    if ( v13 < 0 )
    {
      v20 = 125LL;
      goto LABEL_12;
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return 0LL;
}
