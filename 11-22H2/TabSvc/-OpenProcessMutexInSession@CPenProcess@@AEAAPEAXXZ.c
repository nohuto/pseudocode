/*
 * XREFs of ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x1800201A8
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009710 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000EE80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     memset_0 @ 0x18001144E (memset_0.c)
 *     wcscmp_0 @ 0x18001145A (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18002156C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 */

void *__fastcall CPenProcess::OpenProcessMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rsi
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // r8d
  void *v7; // rbx
  _UNKNOWN **v8; // rcx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35LL,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  v2 = L"Winlogon";
  v3 = wcscmp_0((const wchar_t *)this + 279, L"Winlogon");
  memset_0(SourceString, 0, 0x208uLL);
  v4 = *((_DWORD *)this + 8);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
  if ( v3 )
    v2 = L"Default";
  StringCchPrintfW((unsigned __int16 *)SourceString, 260LL, L"%s%s%d", v5, v2, v4);
  v7 = OpenMutexInSession(*((_DWORD *)this + 8), SourceString, v6);
  if ( v7 )
    goto LABEL_10;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return v7;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      36LL,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
LABEL_10:
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
    WPP_SF_s(
      (__int64)v8[2],
      37LL,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  return v7;
}
