/*
 * XREFs of ?Invoke@TouchpadKeyboardAction@@UEAAJXZ @ 0x1803DCB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _lambda_c39713372e62a806ff47600a7afb9a0f_::operator() @ 0x1803DCA88 (_lambda_c39713372e62a806ff47600a7afb9a0f_--operator().c)
 */

__int64 __fastcall TouchpadKeyboardAction::Invoke(TouchpadKeyboardAction *this)
{
  __int16 v2; // r10
  __int64 v3; // r9
  __int16 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v10[3]; // [rsp+30h] [rbp-D8h] BYREF
  _WORD v11[144]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  memset_0(v11, 0, sizeof(v11));
  v10[0] = (unsigned __int64)this;
  LODWORD(v9) = 0;
  v10[1] = (unsigned __int64)&v9;
  v10[2] = (unsigned __int64)v11;
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 1u, 0x11u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 2u, 0x10u, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 4u, 0x5Bu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 8u, 0x5Cu, 0);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 0x10u, 0x12u, 0);
  if ( *((_WORD *)this + 9) )
  {
    v2 = MapVirtualKeyExW(*((unsigned __int16 *)this + 9), 4u, 0LL);
    if ( v2 )
    {
      v3 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v3 < 0xC )
      {
        v4 = *((_WORD *)this + 9);
        v5 = 3LL * (unsigned int)v9;
        v11[4 * v5] = v4;
        v6 = 3 * v3;
        v11[4 * v5 + 1] = v2;
        v11[4 * v6] = v4;
        v11[4 * v6 + 1] = v2;
        *(_DWORD *)&v11[4 * v6 + 2] = 2;
        LODWORD(v9) = v3 + 1;
      }
    }
  }
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 0x10u, 0x12u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 8u, 0x5Cu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 4u, 0x5Bu, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 2u, 0x10u, 2);
  lambda_c39713372e62a806ff47600a7afb9a0f_::operator()(v10, 1u, 0x11u, 2);
  if ( !(_DWORD)v9 || (unsigned int)InjectKeyboardInput(v11) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A,
             (unsigned int)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
             v7);
}
