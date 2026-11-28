/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180544044
 * Callers:
 *     ??R_lambda_7e2b4f5946fe4db150ccdbfc1377c9ff_@@QEBAJXZ @ 0x180541D08 (--R_lambda_7e2b4f5946fe4db150ccdbfc1377c9ff_@@QEBAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180007F04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_N.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z @ 0x180541EC8 (--R-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEBAJPEAUIShellItem2@@W4DEST.c)
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x180542624 (-CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // edi
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v21; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = 0;
  v9 = *((unsigned int *)this + 11);
  if ( (unsigned int)((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4) >= (unsigned int)v9 )
    return 0LL;
  v10 = *(_QWORD *)a2;
  v23 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, __int64 **))(v10 + 40))(
          a2,
          a3,
          v9,
          0LL,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v23);
  if ( v11 < 0 || (v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v23 + 24))(v23, &v22), v11 < 0) )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
    return (unsigned int)v11;
  }
  v20[0] = 0;
  v19 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v24 = 0LL;
  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_2eeb24eb_e2ec_4e8d_beb6_c4183dc9cac8, &v24);
  v13 = 0;
  if ( v22 )
  {
    do
    {
      if ( v20[0] )
        break;
      v21 = 0LL;
      v14 = *v23;
      v21 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IShellItem **))(v14 + 32))(
              v23,
              v13,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v21);
      v8 = v15;
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        if ( (int)CAutoDestItemsList::CheckForDuplicateItem(this, v21) < 0 )
          goto LABEL_15;
        if ( (int)wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::operator()(
                    a4,
                    (__int64)v21,
                    a3,
                    (__int64)v20) < 0 )
          goto LABEL_15;
        if ( v20[0] )
          goto LABEL_15;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegration>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegration>::GetImpl'::`2'::impl,
          0);
        LOBYTE(v18) = a3 == 0;
        v15 = (*(__int64 (__fastcall **)(CAutoDestItemsList *, struct IShellItem *, __int64))(*(_QWORD *)this + 16LL))(
                this,
                v21,
                v18);
        v16 = retaddr;
        if ( v15 >= 0 )
          goto LABEL_15;
        v17 = 265LL;
      }
      else
      {
        v17 = 247LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v16,
        (void *)v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (const char *)(unsigned int)v15);
LABEL_15:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
    }
    while ( ++v13 < v22 );
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
