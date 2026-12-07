/*
 * XREFs of _lambda_01a1570c2758217eaf2f5213a51197c0_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_01a1570c2758217eaf2f5213a51197c0__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?OnEndpointStateChanged@CMulticastSessionManager@@UEAAXPEBG_N@Z
 *     ?OnMulticastProviderStateChanged@CMulticastSessionManager@@UEAAXPEAUIMulticastProvider@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_01a1570c2758217eaf2f5213a51197c0_::operator()(CMulticastSessionManager **a1)
{
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, unsigned __int16 **); // rdi
  int v11; // eax
  __int64 v12; // r8
  unsigned __int16 *v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF
  int v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0LL;
  lpVtbl = g_DeviceEnumerator->lpVtbl;
  v15 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64, __int64 *))lpVtbl->EnumAudioEndpoints)(
         g_DeviceEnumerator,
         0LL,
         15LL,
         &v15);
  v4 = v3;
  if ( v3 >= 0
    && (v17 = 0,
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17),
        v4 = v3,
        v3 >= 0) )
  {
    v5 = 0;
    if ( v17 )
    {
      while ( 1 )
      {
        v19 = 0LL;
        v6 = v15;
        v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 32LL);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v19);
        v8 = v7(v6, v5, &v19);
        v4 = v8;
        if ( v8 < 0 )
        {
          break;
        }
        v14 = 0LL;
        v9 = v19;
        v10 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v14,
          0LL);
        v11 = v10(v9, &v14);
        v4 = v11;
        if ( v11 < 0
          || (v18 = 0,
              v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v18),
              v4 = v11,
              v11 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            210LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
            (const char *)(unsigned int)v11);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
          goto LABEL_13;
        }
        LOBYTE(v12) = v18 & 1;
        CMulticastSessionManager::OnEndpointStateChanged(*a1, v14, v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
        if ( ++v5 >= v17 )
        {
          goto LABEL_9;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        210LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_13:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
    }
    else
    {
LABEL_9:
      CMulticastSessionManager::OnMulticastProviderStateChanged((CMulticastSessionManager *)((char *)*a1 + 8), 0LL);
      v4 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      210LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v15);
  return v4;
}
