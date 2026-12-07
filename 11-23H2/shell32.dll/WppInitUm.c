/*
 * XREFs of WppInitUm
 * Callers:
 *     DllMain
 * Callees:
 *     __security_check_cookie
 */

__int64 WppInitUm()
{
  _QWORD *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  if ( WPP_GLOBAL_Control )
  {
    do
    {
      v2 = *v1;
      v4 = v2;
      ++v1;
      v5 = 0LL;
      v0[4] = v2;
      result = EtwRegisterTraceGuidsW(
                 (__int64)WppControlCallback,
                 (__int64)v0,
                 v2,
                 1LL,
                 (__int64)&v4,
                 0LL,
                 0LL,
                 (__int64)(v0 + 1),
                 v4,
                 v5);
      v0 = (_QWORD *)*v0;
    }
    while ( v0 );
  }
  return result;
}
