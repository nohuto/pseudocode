/*
 * XREFs of ??$process@AEAU_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@input_archive@tson@@AEAAXAEAU_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAW4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@tson@@V?$nvp@AEAW4PinState@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4PinState@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@1@@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     ?value@?$optional@W4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@std@@QEGAAAEAW4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@XZ
 */

void __fastcall tson::input_archive::process<winrt::Windows::Internal::Shell::TaskGroups::TIP::_tip_TaskGroupPinUnpinToAllVirtualDesktopTest &>(
        tson::input_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  const char *v5; // [rsp+20h] [rbp-38h] BYREF
  char v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  const char *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h]

  tson::input_archive::startNode(this);
  if ( !*(_BYTE *)(a2 + 60) )
  {
    std::_Throw_bad_optional_access();
  }
  v7 = a2 + 56;
  v5 = "finalPinState.value()";
  v6 = 21;
  v8 = "operation.value()";
  v9 = 17;
  v10 = std::optional<enum winrt::Windows::Internal::Shell::TaskGroups::TIP::PinOperation>::value(a2 + 48);
  *((_BYTE *)this + 24) = 7;
  *((_QWORD *)this + 2) = "groupId";
  tson::load_nothrow(this, (_QWORD *)(a2 + 16));
  tson::input_archive::process<tson::nvp<enum winrt::Windows::Internal::Shell::TaskGroups::TIP::PinOperation &>,tson::nvp<enum winrt::Windows::Internal::Shell::TaskGroups::TIP::PinState &>>(
    this,
    (__int64)&v8,
    (__int64 *)&v5);
  tson::input_archive::finishNode(this, v4);
}
