/*
 * XREFs of ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXUevent_token@winrt@@@Z
 * Callees:
 *     ??$exchange@U?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@U12@@std@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAU12@$$QEAU12@@Z
 *     ??$make_event_array@U?$delegate@_N@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@1@I@Z
 *     ??4?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::event<winrt::delegate<bool>>::remove(RTL_SRWLOCK *a1, PVOID a2)
{
  unsigned int *v4; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rcx
  PVOID Ptr; // r8
  unsigned int v8; // r15d
  unsigned int *v9; // rbx
  char v10; // al
  unsigned int **v11; // rax
  PVOID v12; // rcx
  struct MenuItem *v13; // r12
  __int64 *v14; // rdi
  unsigned int **v15; // rax
  struct MenuItem *v16; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+28h] [rbp-8h] BYREF
  unsigned int *v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int *v20; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v5 = a1 + 2;
  v17 = a1 + 2;
  WINRT_IMPL_AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    ReleaseSRWLockExclusive_0(v5);
    return;
  }
  v8 = *((_DWORD *)Ptr + 1) - 1;
  v9 = 0LL;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  if ( !v8 )
  {
    v10 = *winrt::event<winrt::delegate<bool>>::get_token(v6, (PVOID *)&v18, (PVOID *)Ptr + 1) == a2;
LABEL_16:
    if ( v10 )
    {
      WINRT_IMPL_AcquireSRWLockExclusive(a1 + 1);
      v15 = std::exchange<winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>,winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>>(
              &v18,
              (unsigned int **)a1,
              &v19);
      winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v20, v15);
      if ( v18 )
      {
        winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v18);
      }
      ReleaseSRWLockExclusive_0(a1 + 1);
      v4 = v20;
      v9 = v19;
    }
    goto LABEL_20;
  }
  v11 = (unsigned int **)winrt::impl::make_event_array<winrt::delegate<bool>>(&v16, v8);
  winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::operator=(&v19, v11);
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref((unsigned int **)&v16);
  }
  v9 = v19;
  v12 = a1->Ptr;
  v13 = (struct MenuItem *)((char *)a1->Ptr + 8);
  v16 = (struct MenuItem *)((char *)a1->Ptr + 8 * *((unsigned int *)a1->Ptr + 1) + 8);
  if ( v13 != v16 )
  {
    v10 = (char)v18;
    v14 = (__int64 *)(v19 + 2);
    while ( 1 )
    {
      if ( v10 )
      {
        goto LABEL_12;
      }
      if ( a2 != *winrt::event<winrt::delegate<bool>>::get_token((__int64)v12, (PVOID *)&v17, (PVOID *)&v13->lpVtbl) )
      {
        break;
      }
      v10 = 1;
      LOBYTE(v18) = 1;
LABEL_14:
      if ( ++v13 == v16 )
      {
LABEL_15:
        v5 = a1 + 2;
        goto LABEL_16;
      }
    }
    v10 = (char)v18;
LABEL_12:
    if ( !v8 )
    {
      goto LABEL_15;
    }
    winrt::Windows::Foundation::IUnknown::operator=(v14++, v13);
    --v8;
    v10 = (char)v18;
    goto LABEL_14;
  }
LABEL_20:
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v19);
  }
  ReleaseSRWLockExclusive_0(v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(&v20);
  }
}
