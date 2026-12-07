/*
 * XREFs of ?remove@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?RUProcessTracker@implementation@Shell@Internal@Windows@winrt@@I@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUProcessTracker@implementation@Shell@Internal@Windows@1@AEBI@Z
 *     ?remove_ProcessDestroyed@?$produce@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@UIProcessTracker@3456@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$EventHandler@I@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$EventHandler@I@Foundation@Windows@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::remove(__int64 a1, PVOID a2)
{
  unsigned int *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rcx
  unsigned int *v7; // r8
  unsigned int v8; // r12d
  unsigned int *v9; // rbx
  char v10; // al
  unsigned int **v11; // rax
  __int64 v12; // rcx
  PVOID *v13; // r15
  winrt::Windows::Foundation::IUnknown *v14; // rsi
  unsigned int **v15; // rax
  PVOID *v16; // [rsp+20h] [rbp-10h] BYREF
  PVOID v17; // [rsp+28h] [rbp-8h] BYREF
  unsigned int *v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int *v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  v17 = (PVOID)(a1 + 16);
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v7 = *(unsigned int **)a1;
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_22;
  }
  v8 = v7[1] - 1;
  v9 = 0LL;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  if ( !v8 )
  {
    v10 = *winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::get_token(
             v6,
             (PVOID *)&v18,
             (PVOID *)v7 + 1) == a2;
LABEL_16:
    if ( v10 )
    {
      _Platform_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>,winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>>(
              &v18,
              (unsigned int **)a1,
              &v19);
      winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<unsigned int>>>::operator=(
        &v20,
        v15);
      if ( v18 )
      {
        winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(&v18);
      }
      ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 8));
      v4 = v20;
      v9 = v19;
    }
    goto LABEL_20;
  }
  v11 = (unsigned int **)winrt::impl::make_event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>(
                           &v16,
                           v8);
  winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<unsigned int>>>::operator=(&v19, v11);
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref((unsigned int **)&v16);
  }
  v9 = v19;
  v13 = (PVOID *)(*(_QWORD *)a1 + 8LL);
  v16 = &v13[*(unsigned int *)(*(_QWORD *)a1 + 4LL)];
  if ( v13 != v16 )
  {
    v10 = (char)v18;
    v14 = (winrt::Windows::Foundation::IUnknown *)(v19 + 2);
    while ( 1 )
    {
      if ( v10 )
      {
        goto LABEL_12;
      }
      if ( a2 != *winrt::event<winrt::Windows::Foundation::EventHandler<unsigned int>>::get_token(v12, &v17, v13) )
      {
        break;
      }
      v10 = 1;
      LOBYTE(v18) = 1;
LABEL_14:
      if ( ++v13 == v16 )
      {
LABEL_15:
        v5 = (RTL_SRWLOCK *)(a1 + 16);
        goto LABEL_16;
      }
    }
    v10 = (char)v18;
LABEL_12:
    if ( !v8 )
    {
      goto LABEL_15;
    }
    winrt::Windows::Foundation::IUnknown::operator=(v14, (winrt::Windows::Foundation::IUnknown *)v13);
    v14 = (winrt::Windows::Foundation::IUnknown *)((char *)v14 + 8);
    --v8;
    v10 = (char)v18;
    goto LABEL_14;
  }
LABEL_20:
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(&v19);
  }
LABEL_22:
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>>::unconditional_release_ref(&v20);
  }
}
