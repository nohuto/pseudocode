/*
 * XREFs of ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18002116C
 * Callers:
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180020F74 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AEBB8 (-GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1801BA5E0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258FE0 (-DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x1802F40A0 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x18002363C (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // r10
  __int16 *v9; // r9
  unsigned __int16 i; // ax
  __int16 v12; // [rsp+48h] [rbp-C0h] BYREF
  char v13; // [rsp+4Ah] [rbp-BEh] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-BCh]
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[72]; // [rsp+D0h] [rbp-38h] BYREF

  *(_QWORD *)&v15 = v19;
  v8 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>(v19, a4);
  *(_QWORD *)&v16 = v18;
  v18[64] = 0;
  v12 = 1;
  v14 = 0;
  v9 = &v12;
  for ( i = 1; ; i = *v9 )
  {
    if ( i >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset position");
      __debugbreak();
      JUMPOUT(0x18002128ALL);
    }
    *(&v14 + ((unsigned __int64)i >> 5)) |= 1 << (i & 0x1F);
    if ( ++v9 == (__int16 *)&v13 )
      break;
  }
  v16 = *a2;
  v15 = v16;
  v17 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
    (unsigned int)&v17,
    0,
    (unsigned int)&v15,
    (unsigned int)&v16,
    v14,
    a3,
    (__int64)v18,
    v8);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a4);
}
