/*
 * XREFs of ?deserialize@?$merged_data@U_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tip2::details::merged_data<winrt::Windows::Internal::Shell::TaskGroups::TIP::_tip_TaskGroupMoveToVirtualDesktopTest,winrt::Windows::Internal::Shell::TaskGroups::TIP::_tip_TaskGroupMoveToVirtualDesktopTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  const char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  v8 = 30;
  *(_BYTE *)(a2 + 24) = 7;
  v7 = "isGroupVisibleOnCorrectDesktop";
  v4 = a1 + 264;
  v5 = a1 + 296;
  if ( !a1 )
  {
    v5 = 48LL;
  }
  v9 = v5;
  *(_QWORD *)(a2 + 16) = "groupId";
  if ( !a1 )
  {
    v4 = 16LL;
  }
  tson::load_nothrow((tson::input_archive *)a2, (_QWORD *)v4);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v7);
  tson::input_archive::finishNode((tson::input_archive *)a2, v6);
}
