/*
 * XREFs of ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180191610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetHostViewInstanceId(ComponentUIPlugin *this, __int64 a2, unsigned int *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**((_QWORD **)this + 18) + 72LL))(
         *((_QWORD *)this + 18),
         a2,
         0LL,
         &v7);
  if ( v4 < 0 )
  {
    v5 = 295LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v7 )
  {
    v4 = -2147418113;
    v5 = 296LL;
    goto LABEL_3;
  }
  if ( !v8 )
    return 2147943568LL;
  *a3 = v8;
  return 0LL;
}
