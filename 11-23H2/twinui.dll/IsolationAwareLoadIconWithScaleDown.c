/*
 * XREFs of IsolationAwareLoadIconWithScaleDown
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     CommctrlIsolationAwarePrivateJVaQPGbueRfhYg
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk
 */

signed int __fastcall IsolationAwareLoadIconWithScaleDown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rbx
  int v10; // eax
  FARPROC v12; // rax
  signed int v13; // eax
  signed int v14; // ebx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))`IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  ulCookie[0] = 0LL;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (v10 = IsolationAwarePrivatenPgViNgRzlnPgpgk(ulCookie)) != 0 )
  {
    v10 = 1;
  }
  if ( !v10 )
  {
    return CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
  }
  if ( !v9 )
  {
    v12 = CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY();
    v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v12;
    if ( !v12 )
    {
      v13 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LABEL_12;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = (__int64)v12;
  }
  v13 = v9(a1, a2, a3, a4, a5);
LABEL_12:
  v14 = v13;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    DeactivateActCtx(0, ulCookie[0]);
  }
  return v14;
}
