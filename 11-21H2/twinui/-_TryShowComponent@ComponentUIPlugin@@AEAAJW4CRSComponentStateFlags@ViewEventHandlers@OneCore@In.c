/*
 * XREFs of ?_TryShowComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x180194ACC
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180192840 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_TryShowComponent(__int64 a1, char a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a2 & 1) == 0 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 344LL))(a3, 4LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34D,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
