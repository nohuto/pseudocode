/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C610
 * Callers:
 *     ??R_lambda_733cfc5e85ee77866002c7c567c7f087_@@QEBAJXZ @ 0x18014C250 (--R_lambda_733cfc5e85ee77866002c7c567c7f087_@@QEBAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z @ 0x18014C47C (--R-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014CBAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@d_ea_18014CBAC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$try_query@UIAutomaticDestinationListPropertyStore@@@?$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutomaticDestinationListPropertyStore@@Uerr_returncode_policy@wil@@@1@XZ @ 0x1805DEE54 (--$try_query@UIAutomaticDestinationListPropertyStore@@@-$com_ptr_t@UIAutomaticDestinationList@@U.c)
 *     ??0?$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIAutomaticDestinationList@@@Z @ 0x1805DEE98 (--0-$com_ptr_t@UIAutomaticDestinationList@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIAutomatic.c)
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1805E0C1C (-IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805E0F40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1805E128C (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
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
  __int64 v13; // rdi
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
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  wil::details::in1diag3 *v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 *v35; // rcx
  __int64 v36; // [rsp+40h] [rbp-49h] BYREF
  char v37; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v38[7]; // [rsp+49h] [rbp-40h] BYREF
  struct IShellItem *v39; // [rsp+50h] [rbp-39h] BYREF
  float v40; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-29h] BYREF
  __int64 v42; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-19h] BYREF
  struct IPropertyStore *v44; // [rsp+78h] [rbp-11h] BYREF
  struct IPropertyStore *v45; // [rsp+80h] [rbp-9h] BYREF
  struct _FILETIME v46; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v8 = *((unsigned int *)this + 15);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 5) >= (unsigned int)v8 )
    return 0LL;
  v9 = *a2;
  v42 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, __int64 *))(v9 + 40))(
          a2,
          a3,
          v8,
          0LL,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v42);
  if ( v10 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v43);
    if ( v11 < 0 )
    {
      v10 = v11;
      goto LABEL_49;
    }
    v37 = 0;
    v38[0] = 0;
    wil::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>(
      &v36,
      a2);
    wil::com_ptr_t<IAutomaticDestinationList,wil::err_returncode_policy>::try_query<IAutomaticDestinationListPropertyStore>(
      &v36,
      &v41);
    v12 = 0;
    if ( v43 )
    {
      v13 = v36;
      do
      {
        if ( v37 )
          break;
        v39 = 0LL;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl);
        v15 = v42;
        v16 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v42 + 32LL);
        if ( IsEnabled )
        {
          v17 = v39;
          v39 = 0LL;
          if ( v17 )
            ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
          v18 = v16(v15, v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v39);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                        a4,
                        (__int64)v39,
                        a3,
                        (__int64)v41,
                        (__int64)this + 40,
                        (__int64)v38,
                        (__int64)&v37) < 0
              || v37
              || v38[0] )
            {
              goto LABEL_43;
            }
            v44 = 0LL;
            if ( !v41 )
            {
              v10 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x14A,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)0x80004002LL);
              v35 = (__int64 *)&v44;
LABEL_48:
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v35);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v39);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v41);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v36);
              goto LABEL_49;
            }
            v21 = *v41;
            v44 = 0LL;
            v22 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v21 + 24))(
                    v41,
                    v39,
                    &v44);
            v23 = retaddr;
            if ( v22 < 0 )
            {
              v24 = 331LL;
              goto LABEL_23;
            }
            v40 = 0.0;
            v46 = 0LL;
            v25 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)v13 + 88LL))(
                    v13,
                    v39,
                    &v40,
                    &v46);
            if ( v25 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x151,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v25);
            v22 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v39, v44, v40, v46);
            v23 = retaddr;
            if ( v22 < 0 )
            {
              v24 = 339LL;
LABEL_23:
              wil::details::in1diag3::_Log_Hr(
                v23,
                (void *)v24,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v22);
            }
            v26 = (__int64 *)&v44;
            goto LABEL_42;
          }
          v20 = 325LL;
        }
        else
        {
          v27 = v39;
          v39 = 0LL;
          if ( v27 )
            ((void (__fastcall *)(struct IShellItem *))v27->lpVtbl->Release)(v27);
          v18 = v16(v15, v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v39);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            if ( CAutoDestItemsList::IsDuplicateItem(this, v39)
              || (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
                        a4,
                        (__int64)v39,
                        a3,
                        (__int64)v41,
                        (__int64)this + 40,
                        (__int64)v38,
                        (__int64)&v37) < 0
              || v37 )
            {
              goto LABEL_43;
            }
            LOBYTE(v28) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
              v28);
            v45 = 0LL;
            if ( !v41 )
            {
              v10 = -2147467262;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x162,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)0x80004002LL);
              v35 = (__int64 *)&v45;
              goto LABEL_48;
            }
            v29 = *v41;
            v45 = 0LL;
            v30 = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, struct IPropertyStore **))(v29 + 24))(
                    v41,
                    v39,
                    &v45);
            v31 = retaddr;
            if ( v30 < 0 )
            {
              v32 = 355LL;
              goto LABEL_40;
            }
            v40 = 0.0;
            v46 = 0LL;
            v33 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, float *, struct _FILETIME *))(*(_QWORD *)v13 + 88LL))(
                    v13,
                    v39,
                    &v40,
                    &v46);
            if ( v33 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x169,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v33);
            v30 = CAutoDestItemsList::_AddItemToDestItemCollectionEx(this, v39, v45, v40, v46);
            v31 = retaddr;
            if ( v30 < 0 )
            {
              v32 = 363LL;
LABEL_40:
              wil::details::in1diag3::_Log_Hr(
                v31,
                (void *)v32,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                (const char *)(unsigned int)v30);
            }
            v26 = (__int64 *)&v45;
LABEL_42:
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v26);
            goto LABEL_43;
          }
          v20 = 347LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v19,
          (void *)v20,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
          (const char *)(unsigned int)v18);
LABEL_43:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v39);
        ++v12;
      }
      while ( v12 < v43 );
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v41);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v36);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v42);
    return 0LL;
  }
LABEL_49:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v42);
  return (unsigned int)v10;
}
