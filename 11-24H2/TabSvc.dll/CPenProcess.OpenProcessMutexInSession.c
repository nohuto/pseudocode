/*
 * XREFs of ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x23u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  }
  v2 = L"Winlogon";
  v3 = wcscmp_0((const wchar_t *)this + 287, L"Winlogon");
  memset_0(v9, 0, 0x208uLL);
  v4 = *((_DWORD *)this + 12);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
  if ( v3 )
  {
    v2 = L"Default";
  }
  StringCchPrintfW(v9, 260LL, L"%s%s%d", v5, v2, v4);
  v6 = OpenMutexInSession(*((_DWORD *)this + 12), v9);
  if ( v6 )
  {
    goto LABEL_10;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return v6;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
LABEL_10:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v7->Logger,
      0x25u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::OpenProcessMutexInSession");
  }
  return v6;
}
