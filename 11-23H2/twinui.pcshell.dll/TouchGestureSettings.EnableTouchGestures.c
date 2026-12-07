/*
 * XREFs of ?EnableTouchGestures@TouchGestureSettings@@AEAAXXZ
 * Callers:
 *     ?ResetEnabledTouchGestures@TouchGestureSettings@@UEAAXI@Z
 *     wistd::__function::__func__lambda_9780493e976c2d083521351cc76993ec__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 */

void __fastcall TouchGestureSettings::EnableTouchGestures(TouchGestureSettings *this)
{
  int v1; // eax
  int v2; // eax
  char *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 28);
  if ( v1 )
  {
    v2 = v1 - 1;
    *((_DWORD *)this + 28) = v2;
    if ( *((_QWORD *)this + 12) )
    {
      if ( !v2 )
      {
        v3 = (char *)this + 40;
        try
        {
          std::_Func_class<void,>::operator()((__int64)v3);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xA2,
            (unsigned int)"pcshell\\twinui\\touchgestures\\lib\\touchgesturesettings.cpp",
            v4);
        }
      }
    }
  }
}
