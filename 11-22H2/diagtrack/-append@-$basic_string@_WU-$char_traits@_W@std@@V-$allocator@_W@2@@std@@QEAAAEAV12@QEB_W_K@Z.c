/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260
 * Callers:
 *     ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180035FA4 (-GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180046BF8 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800D48EC (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800F6B20 (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150098 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180157B64 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x1801973CC (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BD96C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BE404 (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BE6B4 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C7DA8 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180227854 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180227AE4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18028A6D8 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  __int64 v5; // rsi
  __int64 v8; // rbp
  _QWORD *v9; // r14
  __int64 v11; // rbp
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  size_t v14; // rcx
  char *v15; // r14
  size_t v16; // r8
  char *v17; // rbp
  size_t v18; // rsi
  _QWORD *v19; // rdi
  unsigned __int64 v20; // rdx
  void *v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // [rsp+50h] [rbp+8h]

  v3 = Src[3];
  v5 = Src[2];
  if ( a3 > v3 - v5 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v5 < a3 )
      std::_Xlength_error("string too long");
    v23 = v5 + a3;
    v12 = (v5 + a3) | 7;
    if ( v12 > 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(-2LL);
    }
    else
    {
      v13 = v3 >> 1;
      if ( v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v14 = -2LL;
      }
      else
      {
        v11 = v13 + v3;
        if ( v12 >= v13 + v3 )
          v11 = (v5 + a3) | 7;
        if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_25;
        v14 = 2 * (v11 + 1);
        if ( v14 < 0x1000 )
        {
          if ( v14 )
            v15 = (char *)operator new(v14);
          else
            v15 = 0LL;
          goto LABEL_15;
        }
      }
      v15 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v14);
    }
LABEL_15:
    Src[3] = v11;
    Src[2] = v5 + a3;
    v16 = 2 * v5;
    v17 = &v15[2 * v5];
    v18 = 2 * a3;
    if ( v3 < 8 )
    {
      memcpy_0(v15, Src, v16);
      memcpy_0(v17, a2, 2 * a3);
      *(_WORD *)&v15[2 * v23] = 0;
      *Src = v15;
      return Src;
    }
    v19 = (_QWORD *)*Src;
    memcpy_0(v15, (const void *)*Src, v16);
    memcpy_0(v17, a2, v18);
    v20 = 2 * v3 + 2;
    *(_WORD *)&v15[2 * v23] = 0;
    if ( v20 < 0x1000 )
    {
      operator delete(v19, v20);
      *Src = v15;
      return Src;
    }
    v21 = (void *)*(v19 - 1);
    v22 = 2 * v3 + 41;
    if ( (unsigned __int64)((char *)v19 - (_BYTE *)v21 - 8) <= 0x1F )
    {
      operator delete(v21, v22);
      *Src = v15;
      return Src;
    }
    _o__invalid_parameter_noinfo_noreturn(v21, v22);
    __debugbreak();
LABEL_25:
    std::_Throw_bad_array_new_length();
  }
  v8 = v5 + a3;
  v9 = Src;
  Src[2] = v5 + a3;
  if ( v3 >= 8 )
    v9 = (_QWORD *)*Src;
  memmove_0((char *)v9 + 2 * v5, a2, 2 * a3);
  *((_WORD *)v9 + v8) = 0;
  return Src;
}
