/*
 * XREFs of Shell_SysColorChange @ 0x180072870
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void Shell_SysColorChange()
{
  DWORD SysColor; // edi
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v2);
  v5 = 0LL;
  if ( (unsigned int)_IsSHILInited() )
  {
    do
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v5 + v7) + 160LL))(
        *(_QWORD *)(v5 + v7),
        SysColor,
        v8);
      v5 += 8LL;
    }
    while ( v5 < 48 );
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v6);
}
