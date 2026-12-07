/*
 * XREFs of ?DisableTouchGestures@TouchGestureSettings@@AEAAXXZ
 * Callers:
 *     ?SetEnabledTouchGestures@TouchGestureSettings@@UEAAIW4TouchGestureType@@@Z
 *     wistd::__function::__func__lambda_9780493e976c2d083521351cc76993ec__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 */

void __fastcall TouchGestureSettings::DisableTouchGestures(TouchGestureSettings *this)
{
  int v1; // eax
  char *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 28) + 1;
  *((_DWORD *)this + 28) = v1;
  if ( *((_QWORD *)this + 12) && v1 == 1 )
  {
    v2 = (char *)this + 40;
    try
    {
      std::_Func_class<void,>::operator()((__int64)v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xAF,
        (unsigned int)"pcshell\\twinui\\touchgestures\\lib\\touchgesturesettings.cpp",
        v3);
    }
  }
}
