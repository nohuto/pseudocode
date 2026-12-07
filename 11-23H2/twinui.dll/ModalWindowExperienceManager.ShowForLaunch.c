/*
 * XREFs of ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_74153244f6920d498b1de81408969a46_::__lambda_74153244f6920d498b1de81408969a46_
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_74153244f6920d498b1de81408969a46___
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall ModalWindowExperienceManager::ShowForLaunch(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a4,
        unsigned int a5,
        IUnknown *pUnk,
        __int64 a7)
{
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  char *StringRawBuffer; // rax
  const char *v15; // r9
  void *v16; // rcx
  __int64 *v17; // rax
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v19; // rbx
  char *v20; // rax
  const char *v21; // r9
  volatile int *v22; // rdx
  void *v23; // rcx
  __int64 *v24; // rax
  std::_Ref_count_base *v25; // rcx
  std::_Ref_count_base *v26; // rbx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  __int64 v29; // r9
  __int64 v30; // rdx
  std::_Ref_count_base *v32[2]; // [rsp+40h] [rbp-B1h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-A1h] BYREF
  LPVOID v34; // [rsp+58h] [rbp-99h] BYREF
  std::_Ref_count_base *v35[2]; // [rsp+60h] [rbp-91h] BYREF
  __int64 v36; // [rsp+70h] [rbp-81h]
  __int64 v37[2]; // [rsp+78h] [rbp-79h] BYREF
  __int64 v38; // [rsp+88h] [rbp-69h] BYREF
  __int64 v39; // [rsp+90h] [rbp-61h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-41h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-39h] BYREF
  std::_Ref_count_base *v43; // [rsp+C0h] [rbp-31h]
  __int64 v44; // [rsp+C8h] [rbp-29h] BYREF
  std::_Ref_count_base *v45; // [rsp+D0h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v36 = a7;
  v11 = a1 - 120;
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a5) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, IUnknown *, __int64))(**(_QWORD **)(a1 + 336) + 48LL))(
            *(_QWORD *)(a1 + 336),
            a2,
            a3,
            a4,
            a5,
            pUnk,
            v36);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        819LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    return v13;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    StringRawBuffer,
    0xFFFFFFFFFFFFFFFFuLL,
    v15);
  *(_OWORD *)v32 = 0LL;
  v16 = pv;
  if ( pv )
  {
    v17 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v42,
            &pv);
    v18 = 0LL;
    v19 = 0LL;
    if ( &v44 != v17 )
    {
      v18 = (std::_Ref_count_base *)v17[1];
      v17[1] = 0LL;
      v19 = (std::_Ref_count_base *)*v17;
      *v17 = 0LL;
    }
    v32[1] = v18;
    v32[0] = v19;
    if ( v43 )
    {
      std::_Ref_count_base::_Decref(v43);
    }
    v16 = pv;
  }
  else
  {
    v19 = v32[0];
  }
  if ( v16 )
  {
    CoTaskMemFree(v16);
  }
  if ( !v19 || !*(_QWORD *)v19 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      823LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_45;
  }
  v20 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v34,
    v20,
    0xFFFFFFFFFFFFFFFFuLL,
    v21);
  *(_OWORD *)v35 = 0LL;
  v23 = v34;
  if ( v34 )
  {
    v24 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v44,
            &v34);
    v25 = 0LL;
    v26 = 0LL;
    v22 = (volatile int *)v37;
    if ( v37 != v24 )
    {
      v25 = (std::_Ref_count_base *)v24[1];
      v24[1] = 0LL;
      v26 = (std::_Ref_count_base *)*v24;
      *v24 = 0LL;
    }
    v35[1] = v25;
    v35[0] = v26;
    if ( v45 )
    {
      std::_Ref_count_base::_Decref(v45);
    }
    v23 = v34;
  }
  else
  {
    v26 = v35[0];
  }
  if ( v23 )
  {
    CoTaskMemFree(v23);
  }
  if ( !v26 || !*(_QWORD *)v26 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      826LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x8007000ELL);
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v35);
LABEL_45:
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v32);
    return v13;
  }
  v37[0] = v11;
  if ( v11 )
  {
    v27 = *(_QWORD *)(v11 + 232);
    while ( v27 >= 0 )
    {
      if ( (_DWORD)v27 != 0x7FFFFFFF )
      {
        v28 = v27;
        v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 232), v27 + 1, v27);
        if ( v28 != v27 )
        {
          continue;
        }
      }
      goto LABEL_33;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v27 + 16), v22);
  }
LABEL_33:
  v38 = v11;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    &v39,
    (__int64 *)v32);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    &v40,
    (__int64 *)v35);
  v41 = v37[0];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(&v41);
  std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_74153244f6920d498b1de81408969a46___(
    (__int64)&v44,
    &v38);
  if ( v32[0] )
  {
    v29 = *(_QWORD *)v32[0];
  }
  else
  {
    v29 = 0LL;
  }
  v13 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
          (const unsigned __int16 **)v11,
          a4,
          a5,
          v29,
          (__int64)&v44,
          pUnk,
          v36);
  std::function<void (void)>::~function<void (void)>((__int64)&v44, v30);
  lambda_74153244f6920d498b1de81408969a46_::__lambda_74153244f6920d498b1de81408969a46_((__int64)&v38);
  if ( (v13 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      842LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v13);
  }
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v37);
  if ( v35[1] )
  {
    std::_Ref_count_base::_Decref(v35[1]);
  }
  if ( v32[1] )
  {
    std::_Ref_count_base::_Decref(v32[1]);
  }
  return v13;
}
