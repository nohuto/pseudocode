/*
 * XREFs of IsolationAwareLoadIconWithScaleDown @ 0x18011A20C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1801193C6 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EEDE8 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x1803EF2EC (CommctrlIsolationAwarePrivateJVaQPGbueRfhYg.c)
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x1803EF320 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1803EF730 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

__int64 __fastcall IsolationAwareLoadIconWithScaleDown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, _QWORD, __int64); // rbx
  int v10; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))`IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  ulCookie[0] = 0LL;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (v10 = IsolationAwarePrivatenPgViNgRzlnPgpgk(ulCookie)) != 0 )
  {
    v10 = 1;
  }
  if ( !v10 )
    return CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
  if ( !v9 )
  {
    v12 = CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY();
    v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))v12;
    if ( !v12 )
    {
      v13 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LABEL_12;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = v12;
  }
  v13 = v9(a1, a2, a3, a4, a5);
LABEL_12:
  v14 = v13;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    DeactivateActCtx(0, ulCookie[0]);
  return v14;
}
