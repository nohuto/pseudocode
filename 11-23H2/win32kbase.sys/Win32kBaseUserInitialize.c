/*
 * XREFs of Win32kBaseUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?UserInitialize@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     InitializeGreCSRSS
 *     InitializePowerRequestList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall Win32kBaseUserInitialize(HANDLE Handle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // di
  __int64 BugCheckParameter4; // rbx
  NTSTATUS result; // eax
  __int64 v9; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  NTSTATUS v13; // ebx

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      gBaseLog,
      4u,
      0xEu,
      0x1Du,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  if ( gpepCSRSS )
  {
    return STATUS_UNSUCCESSFUL;
  }
  BugCheckParameter4 = PsGetCurrentProcess(v5, a2, a3);
  if ( qword_1C028DE58 && (int)qword_1C028DE58() >= 0 && (!qword_1C028DE60 || !(unsigned __int8)qword_1C028DE60()) )
  {
    KeBugCheckEx(0x91u, 0LL, 0LL, 0LL, BugCheckParameter4);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&gpepCSRSS, BugCheckParameter4, 0LL) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  ObfReferenceObject(gpepCSRSS);
  result = InitializePowerRequestList(Handle);
  if ( result < 0 )
  {
    return result;
  }
  if ( qword_1C028DE68 && (int)qword_1C028DE68() >= 0 )
  {
    if ( !qword_1C028DE70 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    result = qword_1C028DE70(v3);
    if ( result < 0 )
    {
      return result;
    }
  }
  *(_BYTE *)(SGDGetUserSessionState(v9) + 788) = 0;
  if ( !(unsigned int)InitializeGreCSRSS() )
  {
    return STATUS_UNSUCCESSFUL;
  }
  ProcessWin32Process = PsGetProcessWin32Process((__int64)gpepCSRSS);
  if ( ProcessWin32Process )
  {
    ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
  }
  *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
  v11 = PsGetProcessWin32Process((__int64)gpepCSRSS);
  if ( v11 )
  {
    v11 &= -(__int64)(*(_QWORD *)v11 != 0LL);
  }
  *(_DWORD *)(v11 + 824) |= 0x400000u;
  v12 = PsGetProcessWin32Process((__int64)gpepCSRSS);
  if ( v12 )
  {
    v12 &= -(__int64)(*(_QWORD *)v12 != 0LL);
  }
  *(_DWORD *)(v12 + 280) = 18;
  v13 = UserInitialize();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x1Eu,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  return v13;
}
