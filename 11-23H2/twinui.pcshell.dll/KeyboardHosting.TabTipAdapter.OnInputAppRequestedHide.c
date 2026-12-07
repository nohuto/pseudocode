/*
 * XREFs of ?OnInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedHideEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??1OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Growmap@?$deque@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@V?$allocator@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJI_N@Z
 *     ?InvokeIsAnyViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedHide(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *a3)
{
  int v5; // eax
  int v6; // eax
  bool v7; // r15
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // r8
  int *v14; // r9
  bool v15; // bl
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r8
  int v24; // eax
  int v26; // [rsp+28h] [rbp-E0h]
  unsigned int v27[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  __m256i v31; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v32[4]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v33[4]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v34; // [rsp+F8h] [rbp-10h]
  int v35; // [rsp+FCh] [rbp-Ch]
  __int128 v36; // [rsp+100h] [rbp-8h]
  char v37; // [rsp+110h] [rbp+8h]
  bool v38; // [rsp+111h] [rbp+9h]
  void *v39[4]; // [rsp+118h] [rbp+10h] BYREF
  volatile signed __int32 *v40[40]; // [rsp+138h] [rbp+30h] BYREF
  volatile signed __int32 *v41[40]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v27[1] = 0;
  v28 = 11;
  v5 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded(this);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1404LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5,
      v26);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v27[1]);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1405LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v26);
  }
  KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
    this,
    v27[1],
    (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v28);
  v7 = v28 != 1;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"OnInputAppRequestedHideActivity");
  v41[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::`vftable';
  if ( v7 )
  {
    v8 = v28;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v40,
      (__int64)"OnInputAppRequestedHideActivity");
    v40[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity *)v40,
      v27[1],
      v8);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::operator=(v41, (__int64)v40);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::~OnInputAppRequestedHideActivity(v40);
  }
  LOBYTE(v27[0]) = 0;
  LODWORD(v30) = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, unsigned int *))(**((_QWORD **)this + 15) + 160LL))(
         *((_QWORD *)this + 15),
         v27[1],
         &v30,
         v27);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1417LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_29;
  }
  v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1420LL;
    goto LABEL_16;
  }
  if ( LOBYTE(v27[0]) )
  {
    if ( v27[1] == *((_DWORD *)this + 120) )
    {
      v15 = v29 == 1;
      memset_0(v32, 0, sizeof(v32));
      memset(&v31.m256i_u64[1], 0, 24);
      v17 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                        v16,
                        _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
      if ( *v17 > 5u )
      {
        BYTE1(v27[0]) = !v15;
        v31.m256i_i64[0] = (__int64)"TabTipAdapter::OnInputAppRequestedHide - HideAllowed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
          (__int64)v17,
          byte_180861922,
          v18,
          v19,
          (wchar_t **)&v31,
          (__int64)v27 + 1);
      }
      v33[0] = v32[0];
      v33[1] = v32[1];
      v33[2] = v32[2];
      v33[3] = v32[3];
      v34 = v27[1];
      v35 = v30;
      v36 = 0LL;
      v37 = 0;
      v38 = v15;
      std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>(v39, (__int64)&v31.m256i_i64[1]);
      if ( *((_QWORD *)this + 64) <= (unsigned __int64)(*((_QWORD *)this + 66) + 1LL) )
      {
        std::deque<KeyboardHosting::TabTipAdapter::PendingShowHideViewData>::_Growmap((_QWORD *)this + 62);
      }
      v20 = *((_QWORD *)this + 64) - 1LL;
      v21 = *((_QWORD *)this + 65) & v20;
      *((_QWORD *)this + 65) = v21;
      v22 = (*((_QWORD *)this + 66) + v21) & v20;
      if ( !*(_QWORD *)(*((_QWORD *)this + 63) + 8 * v22) )
      {
        *(_QWORD *)(*((_QWORD *)this + 63) + 8 * v22) = operator new(120LL);
      }
      KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
        *(KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 63) + 8 * v22),
        (const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v33);
      ++*((_QWORD *)this + 66);
      LOBYTE(v23) = !v15;
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 136LL))(
              *((_QWORD *)this + 6),
              0LL,
              v23);
      v10 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1454LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v24);
        std::vector<Geometry::CRect>::_Tidy((__int64)v39);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v31.m256i_i64[1]);
        goto LABEL_29;
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)v39);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v31.m256i_i64[1]);
    }
    else
    {
      v9 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedHide(this);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 1429LL;
        goto LABEL_16;
      }
      if ( !KeyboardHosting::TabTipAdapter::InvokeIsAnyViewShown(this) )
      {
        v9 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0LL, v13, v14);
        v10 = v9;
        if ( v9 < 0 )
        {
          v11 = 1433LL;
          goto LABEL_16;
        }
      }
    }
  }
  if ( v7 )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v41,
      v12);
  }
  v10 = 0;
LABEL_29:
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::~OnInputAppRequestedHideActivity(v41);
  return v10;
}
