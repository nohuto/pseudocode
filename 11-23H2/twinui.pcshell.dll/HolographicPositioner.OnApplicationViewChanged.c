/*
 * XREFs of ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAndCompareWNFContext@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?_OnUnmanagedWin32ViewAdded@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?_RaiseViewFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewFocusLost@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewRemoved@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[10]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[11]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[12]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[14]_unsigned_int_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HolographicPositioner::OnApplicationViewChanged(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, struct IWin32ApplicationView **),
        int a3)
{
  void (__fastcall *v6)(_QWORD, GUID *, struct IWin32ApplicationView **); // rbx
  BOOL v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IWin32ApplicationView *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct IWin32ApplicationView *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  struct IWin32ApplicationView *v26; // r8
  HolographicPositioner *v27; // r14
  int v28; // eax
  LPVOID v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r8
  int v32; // eax
  LPVOID v33; // rdx
  __int64 v34; // r8
  LPVOID v35; // rdx
  __int64 v36; // r8
  LPVOID v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  struct IWin32ApplicationView *v40[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IWin32ApplicationView *v42; // [rsp+50h] [rbp+20h] BYREF
  void (__fastcall ***v43)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp+28h] BYREF

  v43 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  if ( !*(_DWORD *)(a1 + 72) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v42 = 0LL;
    v6 = (*a2)[33];
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v42);
    v7 = ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), struct IWin32ApplicationView **))v6)(
           a2,
           &v42) >= 0
      && (*(__int64 (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v42 + 24LL))(v42) == 5;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v42);
    if ( !v7 )
    {
      if ( a3 )
      {
        if ( (unsigned int)(a3 - 7) >= 2 )
        {
          return 0LL;
        }
        v40[0] = 0LL;
        (**a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v40);
        v12 = v40[0];
        if ( v40[0] )
        {
          if ( IsHolographicWin32SlatesFeatureEnabled(v10, v9, v11) )
          {
            if ( !*(_DWORD *)(a1 + 272) )
            {
              LODWORD(v42) = 1;
              if ( _QueryAndCompareWNFContext<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
                     v13,
                     &v42,
                     v14,
                     v15) )
              {
                LODWORD(v42) = 6;
                if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), struct IWin32ApplicationView **))(*a2)[50])(
                       a2,
                       &v42) >= 0
                  && !(_DWORD)v42 )
                {
                  v39 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
                          (HolographicPositioner *)(a1 - 176),
                          (struct IApplicationView *)a2,
                          v12,
                          0);
                  v18 = v39;
                  if ( v39 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      2247LL,
                      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                      (const char *)(unsigned int)v39);
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      501LL,
                      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                      (const char *)v18);
                    v20 = (__int64 *)v40;
                    goto LABEL_25;
                  }
                }
              }
            }
          }
          v12 = v40[0];
        }
        if ( v12 )
        {
          (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        return 0LL;
      }
      v42 = 0LL;
      (**a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v42);
      v16 = v42;
      if ( v42 )
      {
        v17 = HolographicPositioner::_OnUnmanagedWin32ViewAdded(
                (HolographicPositioner *)(a1 - 176),
                (struct IApplicationView *)a2,
                v42);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            492LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v17);
          v20 = (__int64 *)&v42;
LABEL_25:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v20);
          return v18;
        }
        v16 = v42;
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return 0LL;
    }
    if ( !a3 )
    {
      LODWORD(v42) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
      LogEventWithApplicationViewData_unsigned_short_const_____10__unsigned_int_((__int64)a2, v37, v38, &v42);
      return 0LL;
    }
    v21 = a3 - 1;
    if ( !v21 )
    {
      LODWORD(v42) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
      LogEventWithApplicationViewData_unsigned_short_const_____12__unsigned_int_((__int64)a2, v35, v36, &v42);
      return 0LL;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      LODWORD(v42) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
      LogEventWithApplicationViewData_unsigned_short_const_____14__unsigned_int_((__int64)a2, v33, v34, &v42);
      HolographicPositioner::_RaiseViewRemoved((HolographicPositioner *)(a1 - 176), (struct IApplicationView *)a2);
      return 0LL;
    }
    v23 = v22 - 2;
    if ( !v23 )
    {
      LODWORD(v42) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing((struct IApplicationView *)a2);
      LogEventWithApplicationViewData_unsigned_short_const_____11__unsigned_int_((__int64)a2, v29, v30, &v42);
      if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, v31) )
      {
        v32 = HolographicPositioner::_HandleControlLostForView(
                (HolographicPositioner *)(a1 - 176),
                (struct IApplicationView *)a2);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            469LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v32);
        }
      }
      return 0LL;
    }
    v24 = v23 - 3;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        if ( v25 == 1 )
        {
          HolographicPositioner::_RaiseViewFocusLost((HolographicPositioner *)(a1 - 176), (struct IApplicationView *)a2);
        }
        return 0LL;
      }
    }
    v18 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, struct IWin32ApplicationView **), __int64))(*a2)[12])(
            a2,
            1LL);
    if ( (v18 & 0x80000000) == 0 )
    {
      wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v42, &v43);
      v27 = (HolographicPositioner *)(a1 - 176);
      if ( v42 )
      {
        v28 = HolographicPositioner::_OnManagedWin32AppFocusGained(
                v27,
                (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
                v26);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            442LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v28);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v42);
      HolographicPositioner::_RaiseViewFocusGained(v27, (struct IApplicationView *)a2);
      return 0LL;
    }
    v19 = 437LL;
  }
  else
  {
    v18 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1091LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    v19 = 428LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)v18);
  return v18;
}
