/*
 * XREFs of Shell_SysColorChange @ 0x180071D00
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180071714 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // edi
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rax
  __int64 v6; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v2);
  v4 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v4 + v6) + 160LL))(
        *(_QWORD *)(v4 + v6),
        SysColor,
        v7);
      v4 += 8LL;
    }
    while ( v4 < 48 );
  }
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v5);
}
