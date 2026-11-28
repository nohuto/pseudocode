/*
 * XREFs of ?SubscribeToServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180091920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::SubscribeToServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
  if ( v4 < 0 )
  {
    v6 = 54LL;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 14) + 24LL))(
           *((_QWORD *)this + 14),
           a2);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 55LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
