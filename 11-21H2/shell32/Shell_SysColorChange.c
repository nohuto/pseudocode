/*
 * XREFs of Shell_SysColorChange @ 0x1800676C0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800670DC (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // edi
  _RTL_CRITICAL_SECTION *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  v3 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v5 = Global_WindowsStorage_Untyped_rgshil(v2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v3 + v5) + 160LL))(
        *(_QWORD *)(v3 + v5),
        SysColor,
        v6);
      v3 += 8LL;
    }
    while ( v3 < 48 );
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v4);
}
