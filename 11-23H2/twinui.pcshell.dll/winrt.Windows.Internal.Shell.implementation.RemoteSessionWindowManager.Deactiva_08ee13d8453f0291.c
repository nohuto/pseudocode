/*
 * XREFs of ?DeactivateDisabledRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 * Callees:
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateDisabledRemoteDesktop(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this,
        const struct winrt::hstring *a2)
{
  PSRWLOCK *v4; // rax
  PVOID Ptr; // rcx
  __int64 v6; // r8
  int *v7; // r9
  RTL_SRWLOCK v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-38h]
  GUID v11; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-20h] BYREF

  v4 = (PSRWLOCK *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 5) + 104LL))(
                     *((_QWORD *)this + 5),
                     v9);
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(*v4, (__int64 *)&v8, (__int64 *)a2);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  Ptr = v8.Ptr;
  if ( v8.Ptr )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(PVOID, GUID *))(*(_QWORD *)v8.Ptr + 32LL))(v8.Ptr, &v11);
    winrt::guid::convert<1,_GUID>((__int64)v12, &v11);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateRemoteDesktop(
      this,
      (const struct winrt::guid *)v12,
      v6,
      v7);
    Ptr = v8.Ptr;
  }
  if ( Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
}
