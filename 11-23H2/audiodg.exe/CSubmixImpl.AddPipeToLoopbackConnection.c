/*
 * XREFs of ?AddPipeToLoopbackConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSubmixImpl::AddPipeToLoopbackConnection(CSubmixImpl *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  CPipeInstance *v5; // rcx
  const struct CConnectionInstance *LoopbackConnection; // rax
  int v7; // esi
  __int64 v8; // rdx
  const struct CPipeInstance *v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v5 = (CPipeInstance *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    LoopbackConnection = CPipeInstance::GetLoopbackConnection(v5);
    if ( g_UseNewStreamManagementCodePath )
    {
      v7 = CPipeInstance::ResolvePendingConnections((__int64)a2, -1LL, *((_QWORD *)LoopbackConnection + 1), 0);
      if ( v7 < 0 )
      {
        v8 = 1160LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
          (const char *)(unsigned int)v7);
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return (unsigned int)v7;
      }
    }
    else
    {
      v7 = CPipeInstance::ResolvePendingConnections((__int64)a2, *((_QWORD *)LoopbackConnection + 1), 1uLL, 0);
      if ( v7 < 0 )
      {
        v8 = 1164LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v10 = (const struct CPipeInstance *)*((_QWORD *)this + 34);
    if ( v10 )
    {
      v7 = CPipeInstance::ConnectToRightPipe(a2, v10);
      if ( v7 < 0 )
      {
        v8 = 1169LL;
        goto LABEL_5;
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(CSubmixImpl *, struct CPipeInstance *))(*(_QWORD *)this + 40LL))(this, a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1172LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v11);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v12;
  }
}
