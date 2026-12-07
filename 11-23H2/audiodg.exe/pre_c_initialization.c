/*
 * XREFs of pre_c_initialization
 * Callers:
 *     <none>
 * Callees:
 *     ?__scrt_initialize_type_info@@YAXXZ
 *     __p__commode
 *     __scrt_fastfail
 *     __scrt_initialize_mta
 *     __scrt_initialize_onexit_tables
 *     __scrt_initialize_winrt
 *     _configthreadlocale
 *     _get_startup_argv_mode
 *     _get_startup_file_mode
 *     _initialize_invalid_parameter_handler
 *     _o__configure_wide_argv_0
 *     _o__initialize_wide_environment_0
 *     _o__set_fmode_0
 *     _RTC_Initialize
 *     _set_app_type
 *     _should_initialize_environment
 *     atexit
 */

__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_gui_app);
  startup_file_mode = get_startup_file_mode();
  o__set_fmode_0(startup_file_mode);
  v1 = _scrt_initialize_winrt();
  *_p__commode() = v1;
  if ( !_scrt_initialize_onexit_tables(1u) )
  {
    goto LABEL_6;
  }
  RTC_Initialize();
  atexit(RTC_Terminate);
  startup_argv_mode = get_startup_argv_mode();
  if ( (unsigned int)o__configure_wide_argv_0((unsigned int)startup_argv_mode) )
  {
    goto LABEL_6;
  }
  __scrt_initialize_type_info();
  initialize_invalid_parameter_handler();
  initialize_invalid_parameter_handler();
  v3 = _scrt_initialize_winrt();
  configthreadlocale(v3);
  if ( should_initialize_environment() )
  {
    o__initialize_wide_environment_0();
  }
  _scrt_initialize_winrt();
  result = _scrt_initialize_mta();
  if ( (_DWORD)result )
  {
LABEL_6:
    _scrt_fastfail(7u);
    JUMPOUT(0x140027D40LL);
  }
  return result;
}
