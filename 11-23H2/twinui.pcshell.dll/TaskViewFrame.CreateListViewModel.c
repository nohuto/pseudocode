/*
 * XREFs of ?CreateListViewModel@TaskViewFrame@@AEAAPE$AAVSwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall TaskViewFrame::CreateListViewModel(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  BOOL v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, __int64, __int64 *); // rdi
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  void **v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, __int64, __int64 *); // [rsp+60h] [rbp+18h]
  __int64 v25; // [rsp+68h] [rbp+20h]

  v5 = (*(_DWORD *)(a1 + 64) & 1) == 0;
  v6 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
         a1,
         a2,
         a3,
         a4);
  v7 = __abi_winrt_ptr_ctor(v6);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v8 = to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a1 + 88));
  v23 = v8;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, v8);
  if ( v9 < 0 )
  {
    __abi_WinRTraiseException(v9);
    goto LABEL_17;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v10) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, v10);
  if ( v11 < 0 )
  {
LABEL_17:
    __abi_WinRTraiseException(v11);
    __debugbreak();
  }
  v12 = (*(__int64 (__fastcall **)(__int64, BOOL))(*(_QWORD *)v7 + 88LL))(v7, v5);
  if ( v12 < 0 )
  {
    __abi_WinRTraiseException(v12);
LABEL_19:
    __abi_WinRTraiseException(v16);
    __debugbreak();
  }
  v13 = (__int64 *)Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v23, 16.0, 16.0);
  v14 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_create_box<Windows::Foundation::Size>(*v13);
  v24 = v14;
  v15 = __abi_winrt_cast_to(0, v14, (__int64)&_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__);
  v25 = v15;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 136LL))(v7, v15);
  if ( v16 < 0 )
  {
    goto LABEL_19;
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v14 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v14)[2])(v14);
  }
  v23 = 0LL;
  v20 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
          v17,
          v7,
          v18,
          v19);
  v23 = v20;
  v21 = __abi_winrt_ptr_ctor(v20);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v21;
}
