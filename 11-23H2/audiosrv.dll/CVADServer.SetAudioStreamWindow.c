/*
 * XREFs of ?SetAudioStreamWindow@CVADServer@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     AudioServerSetAudioStreamWindow
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVADServer::SetAudioStreamWindow(CVADServer *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v5 = *((_QWORD *)this + 21);
  if ( v5 && *((_DWORD *)this + 40) )
  {
    *(_QWORD *)(v5 + 88) = a2;
    v6 = *(_QWORD *)(v5 + 216);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 40LL))(v6, a2);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2216LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x88890001LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 2290679809LL;
  }
}
