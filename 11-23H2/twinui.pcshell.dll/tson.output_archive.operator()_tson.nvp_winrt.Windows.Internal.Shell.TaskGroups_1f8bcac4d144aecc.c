/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<winrt::Windows::Internal::Shell::TaskGroups::TIP::_tip_TaskGroupMoveToVirtualDesktopTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v10 = 7;
  v9 = "groupId";
  v11 = v4 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, (__int64)&v9, v5);
  *((_BYTE *)this + 8) = 30;
  *(_QWORD *)this = "isGroupVisibleOnCorrectDesktop";
  LOBYTE(v6) = *(_BYTE *)(v4 + 48);
  tson::output_archive::saveValue((tson::write_buffer **)this, v6, v7);
  tson::output_archive::finishNode(this);
  return this;
}
