/*
 * XREFs of ?RemovePipeFromMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?RemovePipeFromRightSubmixMixSplitConnection@CSubmixImpl@@IEAAJPEAVCPipeInstance@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 */

__int64 __fastcall CSubmixImpl::RemovePipeFromMixSplitConnection(CSubmixImpl *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 MixSplitConnection_Internal; // rax
  int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v5 = CSubmixImpl::RemovePipeFromRightSubmixMixSplitConnection(this, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1196LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v5);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v6;
  }
  else
  {
    v7 = *((_QWORD *)this + 3);
    if ( v7 )
    {
      MixSplitConnection_Internal = CPipeInstance::GetMixSplitConnection_Internal(v7, 0);
      v9 = CPipeInstance::UnresolvePendingConnections(a2, *(_QWORD *)(MixSplitConnection_Internal + 8));
      if ( v9 >= 0 )
      {
        goto LABEL_4;
      }
      v11 = 1204LL;
    }
    else
    {
      v12 = *((_QWORD *)this + 34);
      if ( !v12
        || (v13 = CPipeInstance::GetMixSplitConnection_Internal(v12, 0),
            v9 = CPipeInstance::UnresolvePendingConnections(a2, *(_QWORD *)(v13 + 8)),
            v9 >= 0) )
      {
LABEL_4:
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return 0LL;
      }
      v11 = 1210LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v9);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)v9;
  }
}
