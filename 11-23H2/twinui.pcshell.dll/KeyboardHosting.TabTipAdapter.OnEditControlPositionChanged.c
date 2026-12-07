/*
 * XREFs of ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9UIRemoteTabTipPolicy@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIRemoteTabTipPolicy@@@01@$$T@Z
 *     ??$EditControlPositionChanged@PEBGAEAURect@Foundation@Windows@@AEAU123@AEAU123@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAURect@Foundation@Windows@@11@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlPositionChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64, const unsigned __int16 **); // r8
  int v12; // eax
  unsigned int v13; // ebx
  _BYTE v14[4]; // [rsp+20h] [rbp-19h] BYREF
  _DWORD v15[3]; // [rsp+24h] [rbp-15h] BYREF
  const unsigned __int16 *v16; // [rsp+30h] [rbp-9h] BYREF
  int v17; // [rsp+38h] [rbp-1h]
  int v18; // [rsp+3Ch] [rbp+3h]
  __int128 v19; // [rsp+40h] [rbp+7h] BYREF
  __int128 v20; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v19 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *, __int128 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v19);
  if ( v4 < 0 )
  {
    v5 = 872LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *(_OWORD *)((char *)this + 440) = v19;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 16) + 240LL))(*((_QWORD *)this + 16), v14);
  if ( v14[0] && (unsigned int)KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode((__int64)this) == 3 )
  {
    KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId((__int64)this, (HSTRING)v21);
    (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 16) + 296LL))(*((_QWORD *)this + 16), &v20);
    v16 = (const unsigned __int16 *)std::wstring::c_str(v21);
    TouchKeyboardExperienceTelemetryLogger::EditControlPositionChanged<unsigned short const *,Windows::Foundation::Rect &,Windows::Foundation::Rect &,Windows::Foundation::Rect &>(
      &v16,
      (struct Windows::Foundation::Rect *)&v20,
      (struct Windows::Foundation::Rect *)&v19,
      (KeyboardHosting::TabTipAdapter *)((char *)this + 456));
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v21);
  }
  v7 = (__int64 *)*((_QWORD *)this + 15);
  v8 = *v7;
  v20 = v19;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _DWORD *))(v8 + 80))(v7, &v20, v15);
  if ( v4 < 0 )
  {
    v5 = 889LL;
    goto LABEL_3;
  }
  if ( Microsoft::WRL::operator!=<IRemoteTabTipPolicy>((_QWORD *)this + 7) )
  {
    v10 = *v9;
    v11 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)*v9 + 48LL);
    LODWORD(v16) = (int)*(float *)&v19;
    HIDWORD(v16) = (int)*((float *)&v19 + 1);
    v17 = (int)(float)(*((float *)&v19 + 2) + *(float *)&v19);
    v18 = (int)(float)(*((float *)&v19 + 3) + *((float *)&v19 + 1));
    v4 = v11(v10, &v16);
    if ( v4 < 0 )
    {
      v5 = 892LL;
      goto LABEL_3;
    }
  }
  if ( v15[0] != 3 )
  {
    return 0LL;
  }
  if ( (unsigned int)KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)this) != 1 )
  {
    return 0LL;
  }
  v12 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    900LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
