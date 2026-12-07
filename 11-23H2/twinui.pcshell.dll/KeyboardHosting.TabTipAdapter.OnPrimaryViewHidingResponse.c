/*
 * XREFs of ?OnPrimaryViewHidingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewHidingResponseEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?InvokeInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJI_N@Z
 *     ?InvokeIsAnyViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewHidingResponse(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewHidingResponseEventArgs *a3)
{
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  int *v13; // r9
  int v14; // eax
  IhmNotification *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *); // rbx
  __int64 *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-89h]
  char v25; // [rsp+40h] [rbp-69h] BYREF
  char v26; // [rsp+41h] [rbp-68h] BYREF
  _BYTE v27[6]; // [rsp+42h] [rbp-67h] BYREF
  __int64 v28; // [rsp+48h] [rbp-61h] BYREF
  int v29; // [rsp+50h] [rbp-59h] BYREF
  __int64 v30; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v31[64]; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp-9h]
  char v33; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v5 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                   (__int64)this,
                   _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v28 = (__int64)"TabTipAdapter::OnPrimaryViewHidingResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)v5,
      byte_18085D78C,
      v6,
      v7,
      (wchar_t **)&v28);
  }
  if ( *((_QWORD *)this + 66) )
  {
    KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
      (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v31,
      *(const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 63)
                                                                               + 8
                                                                               * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))));
    if ( v33 )
    {
      while ( *((_QWORD *)this + 66) )
      {
        std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 63)
                                                      + 8 * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))) + 96LL);
        v9 = (*((_QWORD *)this + 66))-- == 1LL;
        if ( v9 )
        {
          *((_QWORD *)this + 65) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 65);
        }
      }
      v8 = -2147418113;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1242LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_30;
    }
    v25 = 0;
    (*(void (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewHidingResponseEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
      a3,
      &v25);
    if ( !v25 )
    {
      v8 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedHide(this);
      if ( v8 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 9) + 112LL))(
                *((_QWORD *)this + 9),
                v32,
                0LL);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            224LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v11,
            v24);
        }
        goto LABEL_30;
      }
      if ( !KeyboardHosting::TabTipAdapter::InvokeIsAnyViewShown(this) )
      {
        v14 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0LL, v12, v13);
        v8 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1261LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v14);
LABEL_30:
          KeyboardHosting::TabTipAdapter::PendingShowHideViewData::~PendingShowHideViewData((KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v31);
          return v8;
        }
      }
LABEL_26:
      std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 63)
                                                    + 8 * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))) + 96LL);
      v9 = (*((_QWORD *)this + 66))-- == 1LL;
      if ( v9 )
      {
        *((_QWORD *)this + 65) = 0LL;
      }
      else
      {
        ++*((_QWORD *)this + 65);
      }
      v8 = 0;
      goto LABEL_30;
    }
    v15 = (IhmNotification *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                               v10,
                               _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v15 > 5u )
    {
      v30 = (__int64)"TabTipAdapter::OnPrimaryViewHidingResponse - HideCancelled";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v15,
        byte_18085D78C,
        v16,
        v17,
        (wchar_t **)&v30);
    }
    LOBYTE(v15) = 1;
    IhmNotification::SendKeyboardSetVisible(v15, 0);
    v28 = 0LL;
    v18 = *((_QWORD *)this + 15);
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v18 + 304LL);
    v30 = (__int64)&v28;
    v20 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *((__int64 **)&v30);
    v21 = v19(v18, 0LL, v27, &v26, &v29, v20);
    v8 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 1) + 24LL))(
              (char *)this + 8,
              (unsigned int)v29,
              0LL);
      v8 = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
        goto LABEL_26;
      }
      v22 = 1278LL;
    }
    else
    {
      v22 = 1277LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
    goto LABEL_30;
  }
  v8 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1231LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)0x8000FFFFLL);
  return v8;
}
