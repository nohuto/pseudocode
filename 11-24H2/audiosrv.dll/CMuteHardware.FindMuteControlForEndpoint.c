/*
 * XREFs of ?FindMuteControlForEndpoint@CMuteHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z
 * Callers:
 *     _lambda_4502fb1b7c33a0b1c5224e04118e30c3_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CrackPartGlobalId@@YAJPEBGPEAPEAGPEAI@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c4b140f10b16402c549f4105e175ab6e_::operator()
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMuteHardware::FindMuteControlForEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  _QWORD *v17; // rsi
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, unsigned __int16 **); // rbx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  int v24; // [rsp+30h] [rbp-40h] BYREF
  int v25[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v26; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v32; // [rsp+A8h] [rbp+38h] BYREF

  v24 = 0;
  v9 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564, &v29);
    v9 = v29;
  }
  if ( !v9 || (v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 88LL))(v9, &v24), v11 = v10, v10 >= 0) )
  {
    *(_QWORD *)v25 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
            a2,
            &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
            23LL);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 343LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
        (const char *)(unsigned int)v12);
LABEL_9:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
      goto LABEL_33;
    }
    if ( v24 )
    {
      v28 = 0LL;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v25 + 64LL))(*(_QWORD *)v25, &v28);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 348LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
          (const char *)(unsigned int)v14);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
        goto LABEL_9;
      }
      v32 = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *, _QWORD))(*(_QWORD *)v28 + 104LL))(v28, 0LL, &v32, 0LL) >= 0 )
      {
        v16 = v32;
      }
      else
      {
        v16 = 1;
        v32 = 1;
      }
      if ( v16 == 1 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, GUID *, __int64))(**(_QWORD **)v25 + 80LL))(
                *(_QWORD *)v25,
                a3,
                &GUID_35caf6e4_f3b3_4168_bb4b_55e77a461c7e,
                &GUID_df45aeea_b74a_4b6b_afad_2366b6aa012e,
                a1 + 48);
        v11 = v14;
        if ( v14 < 0 )
        {
          v15 = 365LL;
          goto LABEL_13;
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
    }
    v17 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(**(_QWORD **)v25 + 32LL))(
                  *(_QWORD *)v25,
                  a3,
                  &GUID_df45aeea_b74a_4b6b_afad_2366b6aa012e,
                  a1 + 48),
          v11 = v12,
          v12 >= 0) )
    {
      v26 = 0LL;
      v18 = *v17;
      v19 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)*v17 + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v26,
        0LL);
      v20 = v19(v18, &v26);
      v11 = v20;
      if ( v20 >= 0 )
      {
        v27 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v27,
          0LL);
        v21 = CrackPartGlobalId((char *)v26, &v27, a5);
        v11 = v21;
        if ( v21 >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            a4,
            (void **)&v27);
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(*(_QWORD *)*v17 + 104LL))(
                  *v17,
                  23LL,
                  &GUID_df45aeea_b74a_4b6b_afad_2366b6aa012e,
                  a1 + 56);
          v11 = v21;
          if ( v21 >= 0 )
          {
            v30[0] = a4;
            v30[1] = a1;
            lambda_c4b140f10b16402c549f4105e175ab6e_::operator()((__int64)v30);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
            v11 = 0;
            goto LABEL_33;
          }
          v22 = 384LL;
        }
        else
        {
          v22 = 381LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
          (const char *)(unsigned int)v21);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          378LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
          (const char *)(unsigned int)v20);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
      goto LABEL_9;
    }
    v13 = 374LL;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    339LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
    (const char *)(unsigned int)v10);
LABEL_33:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
  return v11;
}
