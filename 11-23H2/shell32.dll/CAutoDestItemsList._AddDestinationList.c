/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 * Callers:
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 * Callees:
 *     ??$try_query@UIAutomaticDestinationListPropertyStore@@@?$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutomaticDestinationListPropertyStore@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIAutomaticDestinationList@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 *a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // r15d
  void (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rdi
  char IsEnabled; // al
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, GUID *, struct IShellItem **); // r14
  struct IShellItem *v17; // rcx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  __int64 *v26; // rcx
  struct IShellItem *v27; // rcx
  __int64 v28; // r8
  int *v29; // r9
  __int64 v30; // rax
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  __int64 *v36; // rcx
  void (__fastcall ***v37)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-49h] BYREF
  char v38; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v39[7]; // [rsp+49h] [rbp-40h] BYREF
  struct IShellItem *v40; // [rsp+50h] [rbp-39h] BYREF
  float v41; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v42; // [rsp+60h] [rbp-29h] BYREF
  __int64 v43; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-19h] BYREF
  struct IPropertyStore *v45; // [rsp+78h] [rbp-11h] BYREF
  struct IPropertyStore *v46; // [rsp+80h] [rbp-9h] BYREF
  struct _FILETIME v47; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v8 = *((unsigned int *)this + 15);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5) >= (unsigned int)v8 )
  {
    return 0LL;
  }
  v9 = *a2;
  v43 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, __int64 *))(v9 + 40))(
          a2,
          a3,
          v8,
          0LL,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v43);
  if ( v10 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 24LL))(v43, &v44);
    if ( v11 < 0 )
    {
      v10 = v11;
      goto LABEL_49;
    }
    v38 = 0;
    v39[0] = 0;
    wil::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>(
      &v37,
      (__int64)a2);
    wil::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>::try_query<IAutomaticDestinationListPropertyStore>(
      &v37,
      &v42);
    v12 = 0;
    if ( v44 )
    {
      v13 = v37;
      do
      {
        if ( v38 )
        {
          break;
        }
        v40 = 0LL;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl);
        v15 = v43;
        v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v43 + 32LL);
        if ( IsEnabled )
        {
          v17 = v40;
          v40 = 0LL;
          if ( v17 )
          {
            ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
          }
          v18 = v16(v15, v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v40);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                        a4,
                        (__int64)v40,
                        a3,
                        (__int64)v42,
                        (__int64)this + 40,
                        (__int64)v39,
                        (__int64)&v38) < 0
              || v38
              || v39[0] )
            {
              goto LABEL_43;
            }
            v45 = 0LL;
            if ( !v42 )
            {
              v10 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                327LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)0x80004002LL);
              v36 = (__int64 *)&v45;
LABEL_48:
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v36);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v42);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
              goto LABEL_49;
            }
            v21 = *v42;
            v45 = 0LL;
            v22 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v21 + 24))(
                    v42,
                    v40,
                    &v45);
            v23 = retaddr;
            if ( v22 < 0 )
            {
              v24 = 328LL;
              goto LABEL_23;
            }
            v41 = 0.0;
            v47 = 0LL;
            v25 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), struct IShellItem *, float *, struct _FILETIME *))(*v13)[11])(
                    v13,
                    v40,
                    &v41,
                    &v47);
            if ( v25 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                334LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v25);
            }
            v22 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v40, v45, v41, v47);
            v23 = retaddr;
            if ( v22 < 0 )
            {
              v24 = 336LL;
LABEL_23:
              wil::details::in1diag3::_Log_Hr(
                v23,
                v24,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v22);
            }
            v26 = (__int64 *)&v45;
            goto LABEL_42;
          }
          v20 = 322LL;
        }
        else
        {
          v27 = v40;
          v40 = 0LL;
          if ( v27 )
          {
            ((void (__fastcall *)(struct IShellItem *))v27->lpVtbl->Release)(v27);
          }
          v18 = v16(v15, v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v40);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            if ( CAutoDestItemsList::IsDuplicateItem(this, v40)
              || (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                        a4,
                        (__int64)v40,
                        a3,
                        (__int64)v42,
                        (__int64)this + 40,
                        (__int64)v39,
                        (__int64)&v38) < 0
              || v38 )
            {
              goto LABEL_43;
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
              1u,
              v28,
              v29);
            v46 = 0LL;
            if ( !v42 )
            {
              v10 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                351LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)0x80004002LL);
              v36 = (__int64 *)&v46;
              goto LABEL_48;
            }
            v30 = *v42;
            v46 = 0LL;
            v31 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v30 + 24))(
                    v42,
                    v40,
                    &v46);
            v32 = retaddr;
            if ( v31 < 0 )
            {
              v33 = 352LL;
              goto LABEL_40;
            }
            v41 = 0.0;
            v47 = 0LL;
            v34 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), struct IShellItem *, float *, struct _FILETIME *))(*v13)[11])(
                    v13,
                    v40,
                    &v41,
                    &v47);
            if ( v34 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                358LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v34);
            }
            v31 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v40, v46, v41, v47);
            v32 = retaddr;
            if ( v31 < 0 )
            {
              v33 = 360LL;
LABEL_40:
              wil::details::in1diag3::_Log_Hr(
                v32,
                v33,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v31);
            }
            v26 = (__int64 *)&v46;
LABEL_42:
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v26);
            goto LABEL_43;
          }
          v20 = 344LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v19,
          v20,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
          (const char *)(unsigned int)v18);
LABEL_43:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
        ++v12;
      }
      while ( v12 < v44 );
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v42);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v43);
    return 0LL;
  }
LABEL_49:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v43);
  return (unsigned int)v10;
}
