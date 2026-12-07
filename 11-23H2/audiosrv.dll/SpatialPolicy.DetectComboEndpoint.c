/*
 * XREFs of ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_GARM_EVENT@@UEAAPEAXI@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetContainerId
 *     GetEndpointFormFactor
 *     IsSpatialComboEndpointDeterminationDisabled
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SpatialPolicy::DetectComboEndpoint(const struct _tlgProvider_t *a1, struct IMMDevice *a2)
{
  char v4; // di
  int ContainerId; // eax
  unsigned int v6; // ebx
  int EndpointFormFactor; // r14d
  __int64 v8; // rcx
  __int64 v9; // rax
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v11; // eax
  void *v12; // rsi
  __int64 v13; // rdx
  ARM_EVENT *v14; // rbx
  void *v15; // rcx
  __int64 v17; // rdx
  void *v18; // [rsp+28h] [rbp-49h] BYREF
  __int64 *v19; // [rsp+30h] [rbp-41h] BYREF
  int v20; // [rsp+38h] [rbp-39h]
  __int128 v21; // [rsp+40h] [rbp-31h]
  void *v22; // [rsp+50h] [rbp-21h]
  __int128 v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+68h] [rbp-9h] BYREF
  __int128 v25; // [rsp+70h] [rbp-1h]
  void *v26; // [rsp+80h] [rbp+Fh]
  __int64 (__fastcall ***v27)(); // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v4 = 0;
  v20 = 0;
  if ( !IsSpatialComboEndpointDeterminationDisabled() )
  {
    v19 = 0LL;
    ContainerId = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 **))a2->lpVtbl->OpenPropertyStore)(
                    a2,
                    0LL,
                    &v19);
    v6 = ContainerId;
    if ( ContainerId < 0 )
    {
      v17 = 340LL;
    }
    else
    {
      EndpointFormFactor = GetEndpointFormFactor((__int64)v19);
      v8 = (unsigned int)(EndpointFormFactor - 1);
      if ( (v8 & 0xFFFFFFFD) != 0 )
      {
LABEL_18:
        v6 = 0;
LABEL_19:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v19);
        return v6;
      }
      ContainerId = GetContainerId(v8, v19, &v23);
      v6 = ContainerId;
      if ( ContainerId >= 0 )
      {
        v9 = v23;
        if ( !(_QWORD)v23 )
        {
          v9 = *((_QWORD *)&v23 + 1) + 1LL;
        }
        if ( v9 )
        {
          goto LABEL_18;
        }
        v18 = 0LL;
        GetId = a2->lpVtbl->GetId;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v18,
          0LL);
        v11 = ((__int64 (__fastcall *)(struct IMMDevice *, void **))GetId)(a2, &v18);
        v6 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            359LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
            (const char *)(unsigned int)v11);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
          goto LABEL_19;
        }
        v12 = v18;
        v14 = (ARM_EVENT *)operator new(0x48uLL);
        *(_QWORD *)&v23 = v14;
        if ( v14 )
        {
          *(_QWORD *)&v21 = a1;
          DWORD2(v21) = EndpointFormFactor;
          v22 = v12;
          v24 = off_18017AF28;
          v25 = v21;
          v26 = v12;
          v27 = &v24;
          v4 = 1;
          v20 = 1;
          *(_QWORD *)v14 = &ARM_EVENT::`vftable';
          *((_QWORD *)v14 + 8) = 0LL;
          std::function<void (void)>::operator=((__int64)v14 + 8, (__int64)&v24);
        }
        else
        {
          v14 = 0LL;
        }
        if ( (v4 & 1) != 0 )
        {
          std::_Func_class<void,>::_Tidy((__int64)&v24, v13);
        }
        if ( v14 )
        {
          if ( PostQueuedCompletionStatus(g_WorkerEventPort, 0, (ULONG_PTR)v14, 0LL) )
          {
            v15 = 0LL;
            v18 = 0LL;
            goto LABEL_16;
          }
          ARM_EVENT::`scalar deleting destructor'(v14, 1LL);
        }
        v15 = v18;
LABEL_16:
        if ( v15 )
        {
          CoTaskMemFree(v15);
        }
        goto LABEL_18;
      }
      v17 = 350LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
      (const char *)(unsigned int)ContainerId);
    goto LABEL_19;
  }
  return 0LL;
}
