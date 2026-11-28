/*
 * XREFs of ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180021918
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000E860 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     memset_0 @ 0x1800136EE (memset_0.c)
 *     wcscmp_0 @ 0x1800136FA (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180022CCC (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 */

void *__fastcall CPenProcess::OpenProcessMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rsi
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // r8d
  void *v7; // rbx
  struct _GUID *v8; // rcx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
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
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return v7;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      36LL,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
LABEL_10:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v8[1].Data1,
      37LL,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      (__int64)"PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  return v7;
}
