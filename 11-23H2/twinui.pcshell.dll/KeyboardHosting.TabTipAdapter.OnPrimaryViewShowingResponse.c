/*
 * XREFs of ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??1PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@XZ
 *     ??4ViewOptions@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetViewOptions@@YA?AUViewOptions@@AEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@AEBV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewShowingResponse(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *a3)
{
  unsigned int v5; // edi
  bool v6; // zf
  __int64 ViewOptions; // rax
  ViewOptions *v8; // rax
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v15[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+4Ch] [rbp-B4h]
  int v18; // [rsp+54h] [rbp-ACh]
  __int128 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __m128 v21[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v22; // [rsp+C0h] [rbp-40h]
  float v23; // [rsp+C8h] [rbp-38h]
  float v24; // [rsp+CCh] [rbp-34h]
  float v25; // [rsp+D0h] [rbp-30h]
  float v26; // [rsp+D4h] [rbp-2Ch]
  char v27; // [rsp+D8h] [rbp-28h]
  _BYTE v28[32]; // [rsp+E0h] [rbp-20h] BYREF
  ViewOptions v29[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v30[24]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( *((_QWORD *)this + 66) )
  {
    KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
      (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v21,
      *(const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 63)
                                                                               + 8
                                                                               * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))));
    if ( !v27 )
    {
      while ( *((_QWORD *)this + 66) )
      {
        std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 63)
                                                      + 8 * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))) + 96LL);
        v6 = (*((_QWORD *)this + 66))-- == 1LL;
        if ( v6 )
        {
          *((_QWORD *)this + 65) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 65);
        }
      }
      v5 = -2147418113;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1187LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_22;
    }
    v14[0] = 0;
    (*(void (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *, _BYTE *))(*(_QWORD *)a3 + 48LL))(
      a3,
      v14);
    if ( v14[0] )
    {
      IhmNotification::SendKeyboardSetVisible(0LL, 0);
    }
    else
    {
      v16 = 0;
      v17 = 0LL;
      v18 = 0;
      v19 = 0LL;
      v20 = 0LL;
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 16) + 256LL))(*((_QWORD *)this + 16), v15);
      ViewOptions = GetViewOptions((__int64)v29, v21, (__int64)v28, v15[0]);
      ViewOptions::operator=((__int64)&v16, ViewOptions);
      std::vector<Geometry::CRect>::_Tidy((__int64)v30);
      v15[0] = (int)v23;
      v15[1] = (int)v24;
      v15[2] = (int)(float)(v25 + v23);
      v15[3] = (int)(float)(v26 + v24);
      v8 = ViewOptions::ViewOptions(v29, (const struct ViewOptions *)&v16);
      v9 = v22;
      v10 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow((__int64)this, v22, v15, (__int64)v8);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1199LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v10);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v19);
LABEL_22:
        KeyboardHosting::TabTipAdapter::PendingShowHideViewData::~PendingShowHideViewData((KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v21);
        return v5;
      }
      if ( v9 == *((_DWORD *)this + 120) )
      {
        v12 = *((unsigned int *)this + 92);
        if ( (_DWORD)v12 != 1 )
        {
          v12 = 2LL;
          *((_DWORD *)this + 92) = 2;
        }
        LOBYTE(v11) = *((_BYTE *)this + 372);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _BYTE))(**((_QWORD **)this + 4) + 624LL))(
          *((_QWORD *)this + 4),
          v12,
          0LL,
          v11,
          *((_BYTE *)this + 373));
        *((_DWORD *)this + 92) = 0;
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)&v19);
    }
    std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 63)
                                                  + 8 * (*((_QWORD *)this + 65) & (*((_QWORD *)this + 64) - 1LL))) + 96LL);
    v6 = (*((_QWORD *)this + 66))-- == 1LL;
    if ( v6 )
    {
      *((_QWORD *)this + 65) = 0LL;
    }
    else
    {
      ++*((_QWORD *)this + 65);
    }
    v5 = 0;
    goto LABEL_22;
  }
  v5 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1174LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)0x8000FFFFLL);
  return v5;
}
