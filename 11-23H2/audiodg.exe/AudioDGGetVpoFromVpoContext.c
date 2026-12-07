/*
 * XREFs of AudioDGGetVpoFromVpoContext
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3816964408@@@details@wil@@QEAA_NXZ
 *     ?Lookup@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEBAPEAVCVpoContext@@AEBK@Z
 *     ?Remove@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     AudioDGGetVpoFromVpoContext_old
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioDGGetVpoFromVpoContext(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v23; // [rsp+78h] [rbp+28h] BYREF

  v23 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3816964408>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3816964408>::GetImpl'::`2'::impl) )
  {
    return AudioDGGetVpoFromVpoContext_old(v8, a2, a3, a4, a5);
  }
  v19 = 0LL;
  v20 = 0LL;
  EnterCriticalSection(&CVpoContext::s_csMapVpoContext);
  v21 = &CVpoContext::s_csMapVpoContext;
  v11 = ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Lookup(
          v10,
          &v23);
  v12 = v11;
  if ( v11 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)(*(_QWORD *)(v11 + 80) + 16LL) + 24LL))(
            *(_QWORD *)(v11 + 80) + 16LL,
            a4,
            &v20);
    v13 = v16;
    if ( v16 < 0 )
    {
      v15 = 140LL;
LABEL_7:
      v14 = (unsigned int)v16;
      goto LABEL_8;
    }
    v17 = *(_QWORD *)(v12 + 72);
    if ( v17 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v17 + 240LL))(
              v17,
              a3,
              a4,
              v20,
              &v19);
      v13 = v16;
      if ( v16 < 0 )
      {
        v15 = 145LL;
        goto LABEL_7;
      }
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, 0LL, &v19);
      v13 = v16;
      if ( v16 < 0 )
      {
        v15 = 149LL;
        goto LABEL_7;
      }
    }
    v18 = v19;
    v19 = 0LL;
    *a5 = v18;
    ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Remove(
      v18,
      &v23);
    v13 = 0;
    goto LABEL_15;
  }
  v13 = -2147023728;
  v14 = 2147943568LL;
  v15 = 137LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\vpocontext.cpp",
    (const char *)v14);
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v19);
  return v13;
}
