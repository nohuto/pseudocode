/*
 * XREFs of ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x1801B6EE8
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18018AEF8 (--$-R_N@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z.c)
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180197B68 (--1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXUevent_token@winrt@@@Z @ 0x1801AC47C (-RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXUevent_to.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18005EDB6 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18005EE65 (ReleaseSRWLockExclusive_0.c)
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z @ 0x18018F7D8 (--$exchange@U-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA-AU.c)
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z @ 0x18018FE6C (--$make_event_array@U-$delegate@_N@winrt@@@impl@winrt@@YA-AU-$com_ptr@U-$event_array@U-$delegate.c)
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801983A8 (--4-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x180198588 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x1801B6A94 (-get_token@-$event@U-$delegate@_N@winrt@@@winrt@@AEBA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801B7C94 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::delegate<bool>>::remove(__int64 a1, PVOID a2)
{
  __int64 v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r15d
  __int64 v9; // rbx
  char v10; // al
  __int64 *v11; // rax
  __int64 v12; // rcx
  PVOID *v13; // r12
  __int64 *v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  PVOID v17; // [rsp+28h] [rbp-8h] BYREF
  PVOID v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 16);
  v17 = (PVOID)(a1 + 16);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v7 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v8 = *(_DWORD *)(v7 + 4) - 1;
  v9 = 0LL;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  if ( !v8 )
  {
    v10 = *winrt::event<winrt::delegate<bool>>::get_token(v6, &v18, (PVOID *)(v7 + 8)) == a2;
LABEL_16:
    if ( v10 )
    {
      WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
              &v18,
              (__int64 *)a1,
              (__int64)&v19);
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v20, v15);
      if ( v18 )
        winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v18);
      ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 8));
      v4 = v20;
      v9 = v19;
    }
    goto LABEL_20;
  }
  v11 = winrt::impl::make_event_array<winrt::delegate<bool>>(&v16, v8);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v19, v11);
  if ( v16 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v16);
  v9 = v19;
  v12 = *(_QWORD *)a1;
  v13 = (PVOID *)(*(_QWORD *)a1 + 8LL);
  v16 = *(_QWORD *)a1 + 8 * (*(unsigned int *)(*(_QWORD *)a1 + 4LL) + 1LL);
  if ( v13 != (PVOID *)v16 )
  {
    v10 = (char)v18;
    v14 = (__int64 *)(v19 + 8);
    while ( 1 )
    {
      if ( v10 )
        goto LABEL_12;
      if ( a2 != *winrt::event<winrt::delegate<bool>>::get_token(v12, &v17, v13) )
        break;
      v10 = 1;
      LOBYTE(v18) = 1;
LABEL_14:
      if ( ++v13 == (PVOID *)v16 )
      {
LABEL_15:
        v5 = (RTL_SRWLOCK *)(a1 + 16);
        goto LABEL_16;
      }
    }
    v10 = (char)v18;
LABEL_12:
    if ( !v8 )
      goto LABEL_15;
    winrt::Windows::Foundation::IUnknown::operator=(v14++, (__int64 *)v13);
    --v8;
    v10 = (char)v18;
    goto LABEL_14;
  }
LABEL_20:
  if ( v9 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v20);
}
