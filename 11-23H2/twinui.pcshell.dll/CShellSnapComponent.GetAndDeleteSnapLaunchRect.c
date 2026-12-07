/*
 * XREFs of ?GetAndDeleteSnapLaunchRect@CShellSnapComponent@@UEAAJPEAUHSTRING__@@PEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@1@V21@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@USnapLaunchData@CShellSnapComponent@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@USnapLaunchData@CShellSnapComponent@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellSnapComponent::GetAndDeleteSnapLaunchRect(
        RTL_SRWLOCK *this,
        RTL_SRWLOCK *a2,
        struct Windows::Foundation::Rect *a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  __int64 result; // rax
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  volatile signed __int32 *v14; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15 = a2;
  v14 = 0LL;
  try
  {
    winrt::hstring::operator=(&v14, (winrt::impl **)&v15);
    wil::srwlock::lock_exclusive(this + 174, &v15);
    std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::find<void>(
      &this[203].Ptr,
      v16,
      (__int64 *)&v14);
    v5 = v16[0];
    if ( (PVOID)v16[0] == this[204].Ptr )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
      winrt::hstring::~hstring(&v14);
      result = 2147943568LL;
    }
    else
    {
      v8 = (float)*(int *)(v16[0] + 28LL);
      v9 = (float)(*(_DWORD *)(v16[0] + 32LL) - *(_DWORD *)(v16[0] + 24LL));
      v10 = (float)(*(_DWORD *)(v16[0] + 36LL) - *(_DWORD *)(v16[0] + 28LL));
      *(float *)a3 = (float)*(int *)(v16[0] + 24LL);
      *((float *)a3 + 1) = v8;
      *((float *)a3 + 2) = v9;
      *((float *)a3 + 3) = v10;
      std::_Hash<std::_Umap_traits<winrt::hstring,CShellSnapComponent::SnapLaunchData,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,CShellSnapComponent::SnapLaunchData>>>>,0>(
        &this[203].Ptr,
        v16,
        v5);
      CShellSnapComponent::UpdateLaunchSnappedBehavior((__int64)&this[-16], v11, v12, v13);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
      winrt::hstring::~hstring(&v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3F2,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v6);
  }
  return result;
}
