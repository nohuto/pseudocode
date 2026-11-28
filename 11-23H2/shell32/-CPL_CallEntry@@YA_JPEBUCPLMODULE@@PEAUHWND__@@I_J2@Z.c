/*
 * XREFs of ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18053D4F0
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802D5C50 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18053E204 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18053E40C (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18053E748 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18053E910 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_CallEntry(HANDLE *a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-38h] BYREF

  Cookie = 0LL;
  ActivateActCtx(a1[71], &Cookie);
  v9 = ((int (__fastcall *)(HWND, _QWORD, __int64, __int64))a1[69])(a2, a3, a4, a5);
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  return v9;
}
