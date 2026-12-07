/*
 * XREFs of ?add@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$EventHandler@I@Foundation@Windows@2@@Z
 * Callers:
 *     ?add_ProcessDestroyed@?$produce@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@UIProcessTracker@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callees:
 *     ??$copy_n@PEAU?$EventHandler@I@Foundation@Windows@winrt@@IPEAU1234@@std@@YAPEAU?$EventHandler@I@Foundation@Windows@winrt@@PEAU1234@I0@Z
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_agile_delegate@U?$EventHandler@I@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$EventHandler@I@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_event_array@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$EventHandler@I@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?get_token@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$EventHandler@I@Foundation@Windows@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=2
PVOID *__fastcall winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::add(
        RTL_SRWLOCK *a1,
        PVOID *a2,
        void (__fastcall ****a3)(_QWORD, __int64 *, __int64 *))
{
  RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // edx
  unsigned int *v8; // rdi
  winrt::Windows::Foundation::IUnknown *v9; // rax
  __int64 v10; // rcx
  unsigned int **v11; // rax
  unsigned int *v13; // [rsp+50h] [rbp+30h] BYREF
  unsigned int *v14; // [rsp+58h] [rbp+38h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  v6 = a1 + 2;
  v15 = a1 + 2;
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  v7 = 1;
  if ( a1->Ptr )
  {
    v7 = *((_DWORD *)a1->Ptr + 1) + 1;
  }
  winrt::impl::make_event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>(
    &v13,
    v7);
  v8 = v13;
  if ( a1->Ptr )
  {
    std::copy_n<winrt::Windows::Foundation::EventHandler<unsigned int> *,unsigned int,winrt::Windows::Foundation::EventHandler<unsigned int> *>(
      (winrt::Windows::Foundation::IUnknown *)((char *)a1->Ptr + 8),
      *((_DWORD *)a1->Ptr + 1),
      (winrt::Windows::Foundation::IUnknown *)(v13 + 2));
  }
  v9 = winrt::impl::make_agile_delegate<winrt::Windows::Foundation::EventHandler<unsigned int>>(
         (winrt::Windows::Foundation::IUnknown *)&v15,
         a3);
  winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)&v8[2 * v8[1]], v9);
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  *a2 = *winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::get_token(
           v10,
           (PVOID *)&v15,
           (PVOID *)&v8[2 * v8[1]]);
  _Platform_AcquireSRWLockExclusive(a1 + 1);
  v11 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>,winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>>(
          (unsigned int **)&v15,
          (unsigned int **)a1,
          &v13);
  winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<unsigned int>>>::operator=(&v14, v11);
  if ( v15 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref((unsigned int **)&v15);
  }
  ReleaseSRWLockExclusive_0(a1 + 1);
  if ( v13 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(&v13);
  }
  ReleaseSRWLockExclusive_0(v6);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(&v14);
  }
  return a2;
}
