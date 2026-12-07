/*
 * XREFs of ?add_WindowStateChange@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add@?$event@U?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@Windows@2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost>::add_WindowStateChange(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  PVOID v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h]

  v9 = a2;
  v5 = a1 + 112;
  if ( !a1 )
  {
    v5 = 128LL;
  }
  AcquireSRWLockExclusive((PSRWLOCK)v5);
  v10 = v5;
  v6 = a1 + 480;
  if ( !a1 )
  {
    v6 = 496LL;
  }
  try
  {
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::WindowStateChangedEventArgs>>::add(
      (RTL_SRWLOCK *)v6,
      &v8,
      &v9);
    if ( v5 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v5);
    }
    *a3 = v8;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v8);
  }
  return result;
}
