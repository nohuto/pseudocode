/*
 * XREFs of ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?BringUpDeferredZOrderWindow@CShellSnapComponent@@AEAAXPEAUHWND__@@@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?GetGuidedSnapAssistRegions@SnapFlyoutHost@@QEAA?AV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@XZ
 *     ?GetSuggestedWindowPositions@SnapFlyoutHost@@QEAA?AV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTopMostView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendSnapBarUsage@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@AEBV?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?SendSnapBarUsageForSuggestions@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@UtagRECT@@AEBV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@Z
 *     ?SnapEducation_WindowSnapped@CSnapComponentTelemetry@@SAXXZ
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellSnapComponent::OnWindowArrangementEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs *a3)
{
  const struct _tlgProvider_t *v5; // rax
  _DWORD *v6; // r15
  unsigned int v7; // r13d
  bool v8; // si
  __int64 v9; // r8
  int *v10; // r9
  HWND v11; // r12
  winrt::Windows::Internal::Shell::RegistrationData *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  struct IApplicationView *v18; // rdx
  unsigned int v19; // esi
  struct IImmersiveApplication *ApplicationFromView; // rax
  struct IImmersiveApplication *v22; // rsi
  HMONITOR v23; // r9
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, HMONITOR, _OWORD *); // rax
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // rdx
  struct IApplicationView *v29; // rdx
  int v30; // esi
  int v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  int v37; // esi
  __int64 v38; // r13
  unsigned int v39; // r15d
  winrt::Windows::Internal::Shell::RegistrationData *v40; // rdx
  __int64 v41; // rsi
  signed int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  float *v46; // rax
  float v47; // xmm0_4
  float v48; // xmm1_4
  __int64 v49; // rcx
  int v50; // eax
  int v51; // eax
  SnapLayoutProvider *v52; // rcx
  _BYTE v53[8]; // [rsp+40h] [rbp-49h] BYREF
  ApplicationViewHelpers *v54[3]; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v55[2]; // [rsp+60h] [rbp-29h] BYREF
  struct tagRECT v56; // [rsp+80h] [rbp-9h] BYREF
  winrt::Windows::Internal::Shell::RegistrationData *v57[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = WindowManagementLogging::Provider((__int64)this);
  v6 = (_DWORD *)((char *)a3 + 16);
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v55[0]) = *v6;
    LODWORD(v54[0]) = *((_DWORD *)a3 + 2);
    *(_QWORD *)&v56.left = *(_QWORD *)a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_180871C50,
      0LL,
      0LL,
      (__int64)&v56,
      (__int64)v54,
      (__int64)v55);
  }
  v7 = 2;
  v8 = (unsigned int)(*v6 + 1) > 1 && (*v6 & 2) == 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 29);
  v11 = (HWND)*(unsigned int *)a3;
  if ( *((_DWORD *)a3 + 2) != 1 )
  {
    goto LABEL_65;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  if ( (__int64)(*((_QWORD *)this + 96) - *((_QWORD *)this + 95)) >> 4 )
  {
    CShellSnapComponent::BringUpDeferredZOrderWindow(this, (HWND)(unsigned int)v11);
  }
  else if ( *((_BYTE *)this + 752) )
  {
    if ( *((HWND *)this + 92) == v11 && v11 != GetForegroundWindow() )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, int, int))(**((_QWORD **)this + 49) + 24LL))(
        *((_QWORD *)this + 49),
        *((_QWORD *)this + 92),
        *((_QWORD *)this + 93),
        0LL,
        3,
        1,
        2);
    }
    *((_BYTE *)this + 752) = 0;
  }
  if ( v8 && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30)) )
  {
    v54[0] = 0LL;
    v15 = (__int64 *)*((_QWORD *)this + 28);
    v16 = *v15;
    v54[0] = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64 *, HWND, ApplicationViewHelpers **))(v16 + 48))(v15, v11, v54);
    v19 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1420LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v54);
      return v19;
    }
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v54[0],
                            v18);
    v22 = ApplicationFromView;
    *(_QWORD *)&v56.left = ApplicationFromView;
    if ( ApplicationFromView )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)ApplicationFromView + 8LL))(ApplicationFromView);
    }
    if ( !v22 || (v23 = MonitorFromWindow(v11, 0)) == 0LL )
    {
LABEL_29:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v56.left);
      if ( ApplicationViewHelpers::IsTopMostView(
             (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v54[0],
             v29) )
      {
LABEL_45:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v54);
        goto LABEL_46;
      }
      v30 = *((_DWORD *)a3 + 5);
      if ( v30 == 1 )
      {
        v31 = 1;
      }
      else
      {
        v31 = 0;
        if ( v30 == 4 )
        {
LABEL_34:
          v53[0] = 0;
          v32 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 74) + 64LL))(
                  *((_QWORD *)this + 74),
                  v53);
          if ( v32 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1451LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v32);
          }
          if ( !v53[0] )
          {
            if ( *((_BYTE *)this + 921) && (*(_BYTE *)v6 & 4) != 0 )
            {
              SnapFlyoutHost::GetGuidedSnapAssistRegions(*((_QWORD *)this + 114), v55);
              *(_OWORD *)v57 = 0LL;
              v58 = 0LL;
              std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___(
                &v56,
                *(float **)&v55[0],
                *((float **)&v55[0] + 1),
                (__int64)v57);
              CShellSnapComponent::SendSnapBarUsage(v33, v30, v54, (struct tagRECT **)v57);
              v34 = (__int64)(*((_QWORD *)&v55[0] + 1) - *(_QWORD *)&v55[0]) >> 4;
              if ( v34 )
              {
                v35 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, winrt::Windows::Internal::Shell::RegistrationData *, _DWORD))(**((_QWORD **)this + 31) + 40LL))(
                        *((_QWORD *)this + 31),
                        v54[0],
                        v7,
                        v57[0],
                        v34);
                if ( v35 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1470LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)(unsigned int)v35);
                }
              }
              std::vector<tagRECT>::_Tidy((__int64)v57);
              std::vector<Geometry::CRect>::_Tidy((__int64)v55);
            }
            else
            {
              v36 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, _QWORD))(**((_QWORD **)this + 31)
                                                                                                + 32LL))(
                      *((_QWORD *)this + 31),
                      v54[0],
                      *((unsigned int *)this + 268),
                      v7);
              if ( v36 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1475LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v36);
              }
            }
          }
          goto LABEL_45;
        }
      }
      v7 = v31;
      goto LABEL_34;
    }
    *(_QWORD *)&v55[0] = 0LL;
    v24 = *((_QWORD *)this + 27);
    v25 = *(__int64 (__fastcall **)(__int64, HMONITOR, _OWORD *))(*(_QWORD *)v24 + 48LL);
    *(_QWORD *)&v55[0] = 0LL;
    v26 = v25(v24, v23, v55);
    v27 = retaddr;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, _QWORD))(*(_QWORD *)v22 + 224LL))(
              v22,
              *(_QWORD *)&v55[0],
              0LL);
      v27 = retaddr;
      if ( v26 >= 0 )
      {
LABEL_28:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v55);
        goto LABEL_29;
      }
      v28 = 1435LL;
    }
    else
    {
      v28 = 1433LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v27,
      v28,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_28;
  }
LABEL_46:
  if ( *((_BYTE *)this + 921) && (*(_BYTE *)v6 & 8) != 0 )
  {
    SnapFlyoutHost::GetSuggestedWindowPositions(*((_QWORD *)this + 114), (__int64)v57);
    v37 = *((_DWORD *)a3 + 5);
    LODWORD(v54[0]) = v37;
    v38 = 0LL;
    v39 = 0;
    v40 = v57[1];
    v12 = v57[0];
    if ( (v57[1] - v57[0]) >> 3 )
    {
      v41 = 0LL;
      do
      {
        *(_QWORD *)&v55[0] = 0LL;
        v42 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)v12 + v41) + 48LL))(
                *((_QWORD *)v12 + v41),
                v55);
        if ( v42 < 0 )
        {
          winrt::throw_hresult(v42);
        }
        winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
          (_QWORD *)v57[0] + v41,
          &v56);
        v43 = *(_QWORD *)&v55[0];
        v44 = *(_QWORD *)&v55[0];
        if ( v39 )
        {
          v44 = v38;
        }
        v38 = v44;
        v45 = *((_QWORD *)this + 16);
        v55[0] = v56;
        (*(void (__fastcall **)(char *, __int64, __int64, _OWORD *, int))(v45 + 56))(
          (char *)this + 128,
          v43,
          v38,
          v55,
          v39++ != 0 ? 8 : 4);
        v40 = v57[1];
        v12 = v57[0];
        v41 = v39;
      }
      while ( v39 < (unsigned __int64)((v57[1] - v57[0]) >> 3) );
      v37 = (int)v54[0];
    }
    if ( (v40 - v12) >> 3 )
    {
      v46 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                       v12,
                       v54);
      v47 = v46[1] + v46[3];
      v48 = *v46 + v46[2];
      v49 = (unsigned int)(int)v46[1];
      v56.left = (int)*v46;
      v56.top = v49;
      v56.right = (int)v48;
      v56.bottom = (int)v47;
      CShellSnapComponent::SendSnapBarUsageForSuggestions(v49, v37, &v56, v57);
      v40 = v57[1];
      v12 = v57[0];
    }
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition>>(v12, v40);
      std::_Deallocate<16,0>(v57[0], (v58 - (unsigned __int64)v57[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  if ( *((_DWORD *)this + 288) != -1 )
  {
    CSnapComponentTelemetry::SnapEducation_WindowSnapped((__int64)v12);
    v50 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 104LL))(
            *((_QWORD *)this + 28),
            *((unsigned int *)this + 288));
    if ( v50 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1510LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v50);
    }
    *((_DWORD *)this + 288) = -1;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    v13,
    v14);
  if ( **((_DWORD **)this + 154) == 1 )
  {
    CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 0);
  }
LABEL_65:
  v51 = CShellSnapComponent::_SendAppSnapUnsnapEvent((__int64)this, v11, *((_DWORD *)a3 + 2));
  if ( v51 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1522LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v51);
  }
  v52 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
  if ( v52 )
  {
    SnapLayoutProvider::Reset(v52);
  }
  return 0LL;
}
