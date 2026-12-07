/*
 * XREFs of ?SwitchItemCollectionChanged@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataSource@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@$MP8type@?$abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@UISwitchItemCollectionChangedEventArgs@23456@@Foundation@Windows@3@@Z
 * Callers:
 *     ?InitializeTaskGroupItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callees:
 *     ??$from_com_ref@AEBUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@?$weak_ref@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@winrt@@AEAAXAEBUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataSource<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>::SwitchItemCollectionChanged(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h]

  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(**a1)[9])(*a1, *a4, &v9);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  v7 = v9;
  v10 = a2;
  *a2 = 0LL;
  winrt::weak_ref<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>::from_com_ref<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource const &>(
    a2,
    a1);
  a2[1] = v7;
  return a2;
}
