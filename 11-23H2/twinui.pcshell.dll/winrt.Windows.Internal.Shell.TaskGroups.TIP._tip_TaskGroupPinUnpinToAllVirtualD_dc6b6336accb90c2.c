/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?value@?$optional@W4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@std@@QEGAAAEAW4PinOperation@TIP@TaskGroups@Shell@Internal@Windows@winrt@@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::TaskGroups::TIP::_tip_TaskGroupPinUnpinToAllVirtualDesktopTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  unsigned int *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( !*(_BYTE *)(a1 + 60) )
  {
    std::_Throw_bad_optional_access();
  }
  v9 = 7;
  v4 = (unsigned int *)std::optional<enum winrt::Windows::Internal::Shell::TaskGroups::TIP::PinOperation>::value(a1 + 48);
  v10 = a1 + 16;
  v8 = "groupId";
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v8, v5);
  *((_BYTE *)a2 + 8) = 17;
  *(_QWORD *)a2 = "operation.value()";
  tson::output_archive::saveValue((tson::write_buffer **)a2, *v4, v6);
  *((_BYTE *)a2 + 8) = 21;
  *(_QWORD *)a2 = "finalPinState.value()";
  tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)(a1 + 56), v7);
}
