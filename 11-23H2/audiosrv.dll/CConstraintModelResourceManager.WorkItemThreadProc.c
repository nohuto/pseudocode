/*
 * XREFs of ?WorkItemThreadProc@CConstraintModelResourceManager@@AEAAXXZ
 * Callers:
 *     ?s_WorkerThreadProc@CConstraintModelResourceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ??3@YAXPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DoReacquireSaDeviceResource@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?RemoveHead@?$CAtlList@V?$CAutoPtr@VReacquireResourceWorkItem@@@ATL@@V?$CAutoPtrElementTraits@VReacquireResourceWorkItem@@@2@@ATL@@QEAA?AV?$CAutoPtr@VReacquireResourceWorkItem@@@2@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CConstraintModelResourceManager::WorkItemThreadProc(CConstraintModelResourceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbp
  char *v5; // r14
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]
  void *v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 232);
  while ( 1 )
  {
    v3 = 0LL;
    v8 = v2;
    EnterCriticalSection(v2);
    v9 = 1;
    v4 = *((_QWORD *)this + 36);
    v5 = (char *)this + 272;
    if ( v4 )
    {
      if ( !*(_QWORD *)v5 )
      {
        ATL::AtlThrowImpl(-2147467259);
      }
      v3 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
    }
    LeaveCriticalSection(v2);
    v9 = 0;
    if ( !v4 )
    {
      break;
    }
    CConstraintModelResourceManager::DoReacquireSaDeviceResource(this, *(_DWORD *)v3, (__int64 **)(v3 + 8));
    ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
      (__int64)&lpCriticalSection,
      v2);
    ATL::CAtlList<ATL::CAutoPtr<ReacquireResourceWorkItem>,ATL::CAutoPtrElementTraits<ReacquireResourceWorkItem>>::RemoveHead(
      (__int64 **)this + 34,
      &v10);
    if ( v10 )
    {
      operator delete(v10);
    }
    v10 = 0LL;
    if ( v7 )
    {
      LeaveCriticalSection(lpCriticalSection);
      v7 = 0;
    }
  }
}
