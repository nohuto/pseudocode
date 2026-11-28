/*
 * XREFs of IsolationAwareLoadIconWithScaleDown @ 0x1803EBE60
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EB49C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x1803EBB6C (CommctrlIsolationAwarePrivateJVaQPGbueRfhYg.c)
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x1803EBBA0 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1803EC0C4 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

signed int __fastcall IsolationAwareLoadIconWithScaleDown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, _QWORD, __int64); // rbx
  __int64 v11; // rax
  signed int v12; // eax
  signed int v13; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))`IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  ulCookie[0] = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !(unsigned int)IsolationAwarePrivatenPgViNgRzlnPgpgk(ulCookie) )
  {
    return CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
  }
  if ( !v9 )
  {
    v11 = CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(a1, a2);
    v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))v11;
    if ( !v11 )
    {
      v12 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LABEL_10;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = v11;
  }
  v12 = v9(a1, a2, a3, a4, a5);
LABEL_10:
  v13 = v12;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    DeactivateActCtx(0, ulCookie[0]);
  return v13;
}
