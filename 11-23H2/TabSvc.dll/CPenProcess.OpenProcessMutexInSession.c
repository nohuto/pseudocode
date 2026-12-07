/*
 * XREFs of ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     wcscmp_0
 *     WPP_SF_s
 */

HANDLE __fastcall CPenProcess::OpenProcessMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rsi
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  HANDLE v6; // rbx
  struct _GUID *v7; // rcx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x23u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  }
  v2 = L"Winlogon";
  v3 = wcscmp_0((const wchar_t *)this + 279, L"Winlogon");
  memset_0(SourceString, 0, 0x208uLL);
  v4 = *((_DWORD *)this + 8);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
  if ( v3 )
  {
    v2 = L"Default";
  }
  StringCchPrintfW(SourceString, 260LL, L"%s%s%d", v5, v2, v4);
  v6 = OpenMutexInSession(*((_DWORD *)this + 8), SourceString);
  if ( v6 )
  {
    goto LABEL_10;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
  {
    return v6;
  }
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x24u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
LABEL_10:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      0x25u,
      (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  }
  return v6;
}
