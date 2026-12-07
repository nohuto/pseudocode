/*
 * XREFs of ?GetRemoteDesktopInformation@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AURemoteDesktopInformation@3456@XZ
 * Callers:
 *     ?GetRemoteDesktopInformation@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEAUstruct_Windows_Internal_Shell_RemoteDesktopInformation@23@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetRemoteDesktopInformation(
        __int64 a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rdi
  winrt::impl ***v5; // rax
  winrt::impl **v6; // rbx

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 48);
  v4 = (RTL_SRWLOCK *)(a1 + 56);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 56));
  v5 = *(winrt::impl ****)(a1 + 72);
  v6 = *v5;
  if ( *v5 != (winrt::impl **)v5 )
  {
    winrt::hstring::operator=((volatile signed __int32 **)(a2 + 8), v6 + 2);
    winrt::hstring::operator=((volatile signed __int32 **)(a2 + 16), v6 + 3);
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return a2;
}
