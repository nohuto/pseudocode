/*
 * XREFs of ?IsEnabled@AudioDgTelemetryProvider@@SA_NE_K@Z
 * Callers:
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     _tlgKeywordOn
 *     atexit
 */

char __fastcall AudioDgTelemetryProvider::IsEnabled(char a1)
{
  char v1; // bl
  _DWORD *v2; // rcx
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v8) = a1;
  v1 = 0;
  v9 = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v9)
    && v8 )
  {
    v6 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    v9 = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v7 = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v6, v4, v5);
  }
  v2 = (_DWORD *)v9[1];
  if ( v2 && *v2 > 4u && tlgKeywordOn((__int64)v2, 0x400000000000LL) )
  {
    return 1;
  }
  return v1;
}
