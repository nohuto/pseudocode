/*
 * XREFs of ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18006E668
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18006BB10 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x18006E3B4 (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$0 @ 0x18030E390 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$3 @ 0x18030E3F0 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$23 @ 0x18030E570 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$23.c)
 * Callees:
 *     ??R?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18013582C (--R-$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::MemoryMappedStream>::operator()(a1, *a1);
  return result;
}
