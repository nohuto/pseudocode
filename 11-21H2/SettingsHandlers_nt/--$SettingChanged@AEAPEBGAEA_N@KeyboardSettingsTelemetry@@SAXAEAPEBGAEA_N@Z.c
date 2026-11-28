/*
 * XREFs of ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800B9E24
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800BCE30 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002724 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA3B0 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800BB91C (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(
        void **a1,
        unsigned __int8 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  _DWORD *v5; // rcx
  int v6; // ebx
  void *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r8
  _RTL_RUN_ONCE *v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  BOOL fPending; // [rsp+80h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+88h] [rbp+48h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v11 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180348930;
    qword_180348930 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    v12 = 0;
    wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(&v11);
  }
  LODWORD(v4) = (_DWORD)Context;
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v5 && *v5 )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v11 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180348930;
      qword_180348930 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
      atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(&v11);
    }
    v6 = *a2;
    v7 = *a1;
    v4 = KeyboardSettingsTraceLogging::Provider();
    v9 = (__int64)v4;
    if ( *(_DWORD *)v4 > 5u )
    {
      LODWORD(v4) = 0;
      if ( (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
      {
        fPending = v6;
        Context = v7;
        LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                        v9,
                        (unsigned __int8 *)dword_1802E89BC,
                        v9,
                        v8,
                        (const WCHAR **)&Context,
                        (__int64)&fPending);
      }
    }
  }
  return (int)v4;
}
