/*
 * XREFs of __mainCRTStartup @ 0x140042A98
 * Callers:
 *     WinMainCRTStartup @ 0x140042A80 (WinMainCRTStartup.c)
 * Callees:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 *     _XcptFilter_0 @ 0x14004328E (_XcptFilter_0.c)
 *     _amsg_exit_0 @ 0x140043344 (_amsg_exit_0.c)
 *     _IsNonwritableInCurrentImage @ 0x1400433B0 (_IsNonwritableInCurrentImage.c)
 *     _initterm_0 @ 0x140043529 (_initterm_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

int _mainCRTStartup()
{
  PVOID StackBase; // rbx
  int v1; // edi
  signed __int64 v2; // rax
  int v3; // eax
  _QWORD *i; // rbx
  int result; // eax
  char *v6; // rbx
  BOOL v7; // edi
  unsigned int v8; // ecx
  int wShowWindow; // r9d
  _STARTUPINFOW StartupInfo; // [rsp+40h] [rbp-78h] BYREF

  GetStartupInfoW(&StartupInfo);
  StackBase = NtCurrentTeb()->NtTib.StackBase;
  v1 = 0;
  while ( 1 )
  {
    v2 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0LL);
    if ( !v2 )
      break;
    if ( (PVOID)v2 == StackBase )
    {
      v1 = 1;
      break;
    }
    Sleep(0x3E8u);
  }
  if ( _native_startup_state == 1 )
  {
    amsg_exit_0(31LL);
LABEL_18:
    if ( _native_startup_state == 1 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( !v1 )
      _InterlockedExchange64(&_native_startup_lock, 0LL);
    if ( _dyn_tls_init_callback && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) )
      _guard_xfg_dispatch_icall_fptr();
    v6 = _acmdln;
    v7 = 0;
    while ( 1 )
    {
      v8 = (unsigned __int8)*v6;
      if ( (unsigned __int8)v8 <= 0x20u && (!(_BYTE)v8 || !v7) )
        break;
      if ( (_BYTE)v8 == 34 )
        v7 = !v7;
      if ( _ismbblead(v8) )
        ++v6;
      ++v6;
    }
    while ( (unsigned __int8)(v8 - 1) <= 0x1Fu )
      LOBYTE(v8) = *++v6;
    wShowWindow = 10;
    if ( (StartupInfo.dwFlags & 1) != 0 )
      wShowWindow = StartupInfo.wShowWindow;
    result = WinMain((HINSTANCE)&_ImageBase, 0LL, v6, wShowWindow);
    dword_1400E2A80 = result;
    if ( !dword_1400E2AA0 )
      exit(result);
    if ( !dword_1400E2A84 )
    {
      _cexit();
      return dword_1400E2A80;
    }
    return result;
  }
  v3 = _native_startup_state;
  if ( _native_startup_state )
  {
    dword_1400E2A84 = 1;
    goto LABEL_18;
  }
  _native_startup_state = 1;
  for ( i = &_xi_a; i < &_xi_z; ++i )
  {
    if ( v3 )
      return 255;
    if ( *i )
      v3 = _guard_xfg_dispatch_icall_fptr();
  }
  if ( !v3 )
    goto LABEL_18;
  return 255;
}
