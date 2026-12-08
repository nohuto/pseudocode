/*
 * XREFs of __mainCRTStartup
 * Callers:
 *     WinMainCRTStartup
 * Callees:
 *     _amsg_exit_0
 *     _guard_xfg_dispatch_icall_nop
 *     _initterm_0
 *     _IsNonwritableInCurrentImage
 *     _XcptFilter_0
 *     WinMain
 */

int _mainCRTStartup()
{
  __int64 v0; // rdx
  PVOID StackBase; // rbx
  int v2; // edi
  signed __int64 v3; // rax
  int v4; // eax
  _QWORD *i; // rbx
  int result; // eax
  char *v7; // rbx
  BOOL v8; // edi
  unsigned int v9; // ecx
  int wShowWindow; // r9d
  _STARTUPINFOW StartupInfo; // [rsp+40h] [rbp-78h] BYREF

  GetStartupInfoW(&StartupInfo);
  StackBase = NtCurrentTeb()->NtTib.StackBase;
  v2 = 0;
  while ( 1 )
  {
    v3 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0LL);
    if ( !v3 )
    {
      break;
    }
    if ( (PVOID)v3 == StackBase )
    {
      v2 = 1;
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
    if ( !v2 )
    {
      _InterlockedExchange64(&_native_startup_lock, 0LL);
    }
    if ( _dyn_tls_init_callback && (unsigned int)IsNonwritableInCurrentImage((__int64)&_dyn_tls_init_callback) )
    {
      _guard_xfg_dispatch_icall_fptr(0LL, 2LL);
    }
    v7 = _acmdln;
    v8 = 0;
    while ( 1 )
    {
      v9 = (unsigned __int8)*v7;
      if ( (unsigned __int8)v9 <= 0x20u && (!(_BYTE)v9 || !v8) )
      {
        break;
      }
      if ( (_BYTE)v9 == 34 )
      {
        v8 = !v8;
      }
      if ( _ismbblead(v9) )
      {
        ++v7;
      }
      ++v7;
    }
    while ( (unsigned __int8)(v9 - 1) <= 0x1Fu )
    {
      LOBYTE(v9) = *++v7;
    }
    wShowWindow = 10;
    if ( (StartupInfo.dwFlags & 1) != 0 )
    {
      wShowWindow = StartupInfo.wShowWindow;
    }
    result = WinMain((HINSTANCE)&_ImageBase, 0LL, v7, wShowWindow);
    dword_1400E2A80 = result;
    if ( !dword_1400E2AA0 )
    {
      exit(result);
    }
    if ( !dword_1400E2A84 )
    {
      _cexit();
      return dword_1400E2A80;
    }
    return result;
  }
  v4 = _native_startup_state;
  if ( _native_startup_state )
  {
    dword_1400E2A84 = 1;
    goto LABEL_18;
  }
  _native_startup_state = 1;
  for ( i = &_xi_a; i < &_xi_z; ++i )
  {
    if ( v4 )
    {
      return 255;
    }
    if ( *i )
    {
      v4 = _guard_xfg_dispatch_icall_fptr((__int64)_guard_xfg_dispatch_icall_fptr, v0);
    }
  }
  if ( !v4 )
  {
    goto LABEL_18;
  }
  return 255;
}
