/*
 * XREFs of ?AddPipeToMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?GetSecondaryLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSubmixImpl::AddPipeToMixSplitConnection(CSubmixImpl *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rcx
  __int64 MixSplitConnection_Internal; // rax
  int v7; // esi
  const struct CConnectionInstance *SecondaryLoopbackConnection; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  const struct CPipeInstance *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    MixSplitConnection_Internal = CPipeInstance::GetMixSplitConnection_Internal(v5, 0);
    v7 = CPipeInstance::ResolvePendingConnections(
           (__int64)a2,
           -1LL,
           *(_QWORD *)(MixSplitConnection_Internal + 8),
           g_UseNewStreamManagementCodePath == 0);
    if ( v7 < 0 )
    {
      v12 = 1128LL;
      goto LABEL_11;
    }
    SecondaryLoopbackConnection = CPipeInstance::GetSecondaryLoopbackConnection(*((CPipeInstance **)this + 3));
    if ( SecondaryLoopbackConnection )
    {
      v7 = CPipeInstance::ResolvePendingConnections(
             (__int64)a2,
             -2LL,
             *((_QWORD *)SecondaryLoopbackConnection + 1),
             g_UseNewStreamManagementCodePath == 0);
      if ( v7 < 0 )
      {
        v12 = 1134LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
          (const char *)(unsigned int)v7);
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return (unsigned int)v7;
      }
    }
  }
  else
  {
    v13 = (const struct CPipeInstance *)*((_QWORD *)this + 34);
    if ( v13 )
    {
      v7 = CPipeInstance::ConnectToRightPipe(a2, v13);
      if ( v7 < 0 )
      {
        v12 = 1139LL;
        goto LABEL_11;
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(CSubmixImpl *, struct CPipeInstance *))(*(_QWORD *)this + 40LL))(this, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1142LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v9);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v10;
  }
  else
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
}
