/*
 * XREFs of ?RegisterSnapLaunch@CShellSnapComponent@@UEAAJPEAUHSTRING__@@HURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBUhstring@winrt@@$$V@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@PEAX@std@@_N@1@AEBUhstring@winrt@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellSnapComponent::RegisterSnapLaunch(__int64 a1, RTL_SRWLOCK *a2, int a3, float *a4)
{
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  int v10; // edi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  volatile signed __int32 *v17; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v19[56]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v18 = a2;
  v17 = 0LL;
  try
  {
    winrt::hstring::operator=(&v17, (winrt::impl **)&v18);
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 1392), &v18);
    v7 = (int)(float)(a4[1] + a4[3]);
    v8 = (int)(float)(*a4 + a4[2]);
    v9 = (int)a4[1];
    v10 = (int)*a4;
    v11 = *(_DWORD **)std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::_Try_emplace<winrt::hstring const &,>(
                        (float *)(a1 + 1624),
                        (__int64)v19,
                        (__int64 *)&v17);
    v11[6] = v10;
    v11[7] = v9;
    v11[8] = v8;
    v11[9] = v7;
    v11[10] = a3;
    CShellSnapComponent::UpdateLaunchSnappedBehavior(a1 - 128, v12, v13, v14);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    winrt::hstring::~hstring(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3DA,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v15);
  }
  return result;
}
