/*
 * XREFs of IsImeInputProfileEnabled
 * Callers:
 *     ?IsPreloadEnabledByIme@InputAppPreloader@KeyboardHosting@@AEAA_NXZ
 *     ?OnEnabledInputProfilesChanged@InputAppPreloader@KeyboardHosting@@AEAAJPEAUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTraceLogging@@P6AXXZ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall IsImeInputProfileEnabled(__int64 *a1, __int64 a2, __int64 a3, const char *a4)
{
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  const char *v11; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _DWORD *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-60h]
  unsigned int v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !a1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      21LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      a4);
  }
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, __int64, const char *))(*a1 + 56))(a1, &v21, a3, a4);
  v6 = retaddr;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      24LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
      (const char *)(unsigned int)v5,
      v20);
  }
  v7 = 0;
  if ( v21 )
  {
    while ( 1 )
    {
      v8 = *a1;
      v23 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 48))(a1, v7, &v23);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          64LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
          (const char *)(unsigned int)v9,
          v20);
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v23 + 80LL))(v23, v25);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          67LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
          (const char *)(unsigned int)v10,
          v20);
      }
      v11 = (const char *)&unk_18081ADC0;
      do
      {
        v12 = *(_QWORD *)v11 - v25[0];
        if ( *(_QWORD *)v11 == v25[0] )
        {
          v12 = *((_QWORD *)v11 + 1) - v25[1];
        }
        if ( !v12 )
        {
          break;
        }
        v11 += 16;
      }
      while ( v11 != "InputAppPreloader::IsImeInputProfile" );
      if ( v11 != "InputAppPreloader::IsImeInputProfile" )
      {
        break;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
      if ( ++v7 >= v21 )
      {
        goto LABEL_13;
      }
    }
    v17 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                      v12,
                      _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      v22 = __PAIR64__(v21, v25[0]);
      v24 = (__int64)"InputAppPreloader::IsImeInputProfile";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_180864048,
        v18,
        v19,
        (wchar_t **)&v24,
        (__int64)&v22 + 4,
        (__int64)&v22);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    return 1;
  }
  else
  {
LABEL_13:
    v13 = (_DWORD *)wil::details::static_lazy<TouchKeyboardExperienceTraceLogging>::get(
                      (__int64)v6,
                      _lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u )
    {
      v22 = v21;
      v24 = (__int64)"InputAppPreloader::IsImeInputProfile";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_180864007,
        v14,
        v15,
        (wchar_t **)&v24,
        (__int64)&v22,
        (__int64)&v22 + 4);
    }
    return 0;
  }
}
