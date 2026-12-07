/*
 * XREFs of ?GetSystemIdForDesktop@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBUguid@6@@Z
 * Callers:
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?DeactivateRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBAXAEBUguid@6@@Z
 *     ?IsDisconnecting@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUguid@6@@Z
 *     ?SwitchToRemoteDesktop@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUguid@6@W4SwitchSource@3456@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetSystemIdForDesktop(
        RTL_SRWLOCK *a1,
        winrt::hstring *a2,
        __int128 *a3)
{
  __int64 ***Ptr; // rdi
  __int64 **i; // rbx
  __int64 v8; // r15
  struct winrt::impl::hstring_header *v9; // rdx
  __int64 v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v14; // [rsp+48h] [rbp-40h]

  v12[0] = (__int64)a2;
  AcquireSRWLockShared(a1);
  v12[2] = (__int64)a1;
  Ptr = (__int64 ***)a1[2].Ptr;
  for ( i = *Ptr; ; i = (__int64 **)*i )
  {
    if ( i == (__int64 **)Ptr )
    {
      winrt::hstring::hstring(a2, &Buffer);
      goto LABEL_13;
    }
    v12[0] = (__int64)i[3];
    v8 = v12[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
    if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, v13) >= 0 )
    {
      v14 = *a3;
      v10 = v13[0] - v14;
      if ( v13[0] == (_QWORD)v14 )
      {
        v10 = v13[1] - *((_QWORD *)&v14 + 1);
      }
      if ( !v10 )
      {
        break;
      }
    }
    if ( v8 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v12);
    }
  }
  *(_QWORD *)a2 = winrt::impl::duplicate_hstring((winrt::impl *)i[2], v9);
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v12);
  }
LABEL_13:
  if ( a1 )
  {
    ReleaseSRWLockShared(a1);
  }
  return a2;
}
