/*
 * XREFs of ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AEAAJK@Z @ 0x1803DC9AC
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC6E0 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::ShowVolumePanel(TouchpadVolumeGestureHandler *this, unsigned int a2)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rdi
  int v6; // eax
  unsigned int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  TickCount64 = GetTickCount64();
  v5 = TickCount64;
  if ( !*((_QWORD *)this + 6) || TickCount64 - *((_QWORD *)this + 6) > 0x3E8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           0LL,
           a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    *((_QWORD *)this + 6) = v5;
  }
  return 0LL;
}
