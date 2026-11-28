/*
 * XREFs of ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj2@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x18015C990
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180126FE0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  v4 = a1 + 16;
  std::wstring::wstring((_QWORD *)(a1 + 16), a2);
  std::wstring::wstring((_QWORD *)(v4 + 32), a2 + 32);
  *(_BYTE *)(v4 + 64) = *(_BYTE *)(a2 + 64);
  *(_BYTE *)(v4 + 65) = *(_BYTE *)(a2 + 65);
  *(_QWORD *)(v4 + 68) = *(_QWORD *)(a2 + 68);
  *(_DWORD *)(v4 + 76) = *(_DWORD *)(a2 + 76);
  return a1;
}
