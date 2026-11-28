/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x1801911C4
 * Callers:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x18019125C (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18001D9F0 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 30) )
  {
    v6 = *((_DWORD *)this + 30);
    v2 = *((_QWORD *)this + 14);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, &v6);
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"Shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v3);
    *((_DWORD *)this + 30) = 0;
    v4 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this);
}
