/*
 * XREFs of ??$?R$$T$$T@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$T0@Z
 * Callers:
 *     ?OnNetworkStatusChanged@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@56@@Z
 *     ?ReportReactivationComplete@?$produce@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppHost2@3456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$invoke@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$$T$$T@impl@winrt@@YA_NAEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@1@AEB$$T1@Z
 *     ?remove@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_EncodePointer
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::operator()<std::nullptr_t,std::nullptr_t>(
        RTL_SRWLOCK *a1)
{
  unsigned int *v2; // rbx
  unsigned int *Ptr; // rdx
  unsigned int *v4; // rsi
  PVOID *v5; // rdi
  __int64 v6; // rsi
  PVOID v7; // rax
  unsigned int *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  Ptr = (unsigned int *)a1->Ptr;
  v4 = 0LL;
  if ( a1->Ptr )
  {
    v8 = (unsigned int *)a1->Ptr;
    _InterlockedExchangeAdd((volatile signed __int32 *)Ptr, 1u);
    v4 = Ptr;
    v2 = v8;
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v4 )
  {
    v5 = (PVOID *)(v4 + 2);
    v6 = (__int64)&v4[2 * v4[1] + 2];
    while ( v5 != (PVOID *)v6 )
    {
      if ( !winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>,std::nullptr_t,std::nullptr_t>(v5) )
      {
        v7 = WINRT_IMPL_EncodePointer(*v5);
        winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::remove(
          (__int64)a1,
          v7);
      }
      ++v5;
    }
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>>::unconditional_release_ref(&v8);
  }
}
