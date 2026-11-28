/*
 * XREFs of ?Invoke@EDPNotificationHost@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18035F970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall EDPNotificationHost::Invoke(
        EDPNotificationHost *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    *((_DWORD *)this + 10) = v8;
    PostQuitMessage(0);
  }
  return 0LL;
}
