/*
 * XREFs of ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40
 * Callers:
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18012589C (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 *     _lambda_04bd04935466b5c3fc0c07dd46581747_::operator() @ 0x1801BB530 (_lambda_04bd04935466b5c3fc0c07dd46581747_--operator().c)
 *     _lambda_396dc113869a40469b44cc6e503ceab2_::operator() @ 0x1801BB8A0 (_lambda_396dc113869a40469b44cc6e503ceab2_--operator().c)
 *     _lambda_f22ae458ccc2cc2baebe858a867a500b_::operator() @ 0x1801BC348 (_lambda_f22ae458ccc2cc2baebe858a867a500b_--operator().c)
 * Callees:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800190D8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180038974 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180071944 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_180071944.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007AB1C (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18007AB1C.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800BE4FC (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DE14C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800E2F94 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F13DC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180132CA4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18014F0B8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801B88D4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C095C (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C6260 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C6DB0 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
        __int64 a1,
        __int64 a2,
        char *a3,
        __int16 a4,
        int a5,
        int a6)
{
  __int64 v8; // rcx
  _FILETIME *v9; // r8
  __int64 v10; // r9
  _FILETIME v11; // rax
  __int16 v12; // dx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r13
  char *v18; // rcx
  __int16 v19; // r11
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // rsi
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  __m128i v25; // xmm6
  __int64 v26; // rbx
  _QWORD *v27; // rsi
  _FILETIME v28; // rbx
  unsigned __int64 v29; // r8
  const char *v30; // r9
  __int64 result; // rax
  int v32; // eax
  int v33; // eax
  int v34; // esi
  int StringFromFile; // eax
  unsigned int v36; // ebx
  __m128i v37; // xmm6
  __m128i *v38; // rax
  char v39; // r13
  int v40; // eax
  unsigned int v41; // ebx
  int *v42; // rax
  __m128i v43; // xmm6
  __m128i *v44; // rax
  int v45; // esi
  int v46; // ebx
  int *v47; // rax
  __m128i v48; // xmm6
  __m128i *v49; // rax
  __int64 v50; // rax
  unsigned __int64 v51; // r10
  __m128i v52; // xmm6
  _QWORD *v53; // rax
  const WCHAR *v54; // rcx
  const WCHAR *v55; // rdx
  const WCHAR *v56; // rcx
  const char *v57; // r9
  int v58; // eax
  unsigned int v59; // ebx
  __m128i v60; // xmm6
  __m128i *v61; // rax
  int v62; // eax
  unsigned int v63; // ebx
  char **v64; // rcx
  __m128i v65; // xmm7
  void *v66; // rax
  _QWORD *v67; // rax
  _QWORD *v68; // rax
  const WCHAR *v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  const char *v72; // r9
  wil::details *v73; // rcx
  int *v74; // rax
  int v75; // eax
  __int64 (__fastcall ***v76)(); // rdx
  int *v77; // rax
  int v78; // eax
  unsigned int LastErrorFailHr; // ebx
  int CompressedFile; // eax
  unsigned int v81; // r13d
  __m128i v82; // xmm6
  __m128i *v83; // rax
  const WCHAR *v84; // rdx
  int *v85; // rax
  int v86; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-BD8h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-BD8h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-BD8h]
  __m128i v90; // [rsp+40h] [rbp-BB8h] BYREF
  __m128i v91; // [rsp+50h] [rbp-BA8h] BYREF
  __int128 v92; // [rsp+60h] [rbp-B98h] BYREF
  __m128i v93; // [rsp+70h] [rbp-B88h] BYREF
  int v94; // [rsp+80h] [rbp-B78h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+90h] [rbp-B68h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-B58h]
  __int64 v97; // [rsp+A8h] [rbp-B50h] BYREF
  _QWORD v98[2]; // [rsp+B8h] [rbp-B40h] BYREF
  _BYTE v99[72]; // [rsp+C8h] [rbp-B30h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+110h] [rbp-AE8h] BYREF
  __m128i v101; // [rsp+120h] [rbp-AD8h]
  LPCWSTR lpFileName[2]; // [rsp+130h] [rbp-AC8h] BYREF
  _FILETIME *v103; // [rsp+140h] [rbp-AB8h]
  unsigned __int64 v104; // [rsp+148h] [rbp-AB0h]
  void *v105[2]; // [rsp+150h] [rbp-AA8h] BYREF
  __m128i si128; // [rsp+160h] [rbp-A98h]
  char *v107[2]; // [rsp+170h] [rbp-A88h] BYREF
  __m128i v108; // [rsp+180h] [rbp-A78h]
  LPWSTR Src[4]; // [rsp+190h] [rbp-A68h] BYREF
  LPWSTR v110[4]; // [rsp+1B0h] [rbp-A48h] BYREF
  char *v111[2]; // [rsp+1D0h] [rbp-A28h] BYREF
  __m128i v112; // [rsp+1E0h] [rbp-A18h]
  __int64 (__fastcall **v113)(); // [rsp+1F0h] [rbp-A08h] BYREF
  __int128 v114; // [rsp+1F8h] [rbp-A00h]
  _FILETIME *v115; // [rsp+208h] [rbp-9F0h]
  __int64 (__fastcall ***v116)(); // [rsp+228h] [rbp-9D0h]
  _QWORD v117[4]; // [rsp+230h] [rbp-9C8h] BYREF
  int v118[282]; // [rsp+250h] [rbp-9A8h] BYREF
  __int128 v119[3]; // [rsp+6B8h] [rbp-540h] BYREF
  int v120[282]; // [rsp+6F0h] [rbp-508h] BYREF
  int v121[14]; // [rsp+B58h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+BF8h] [rbp+0h]

  v96 = a2;
  v97 = a1;
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
  {
    v11 = (_FILETIME)v9;
    if ( *(_QWORD *)&v9[3] >= 8uLL )
      v11 = *v9;
    SystemTimeAsFileTime[0] = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v8,
      byte_1803E4897,
      (__int64)v9,
      v10,
      (const WCHAR **)SystemTimeAsFileTime);
  }
  LOBYTE(v94) = 0;
  *(_QWORD *)&v92 = std::wstring::rfind(a3, 92, 0xFFFFFFFFFFFFFFFFuLL);
  v14 = std::wstring::rfind(a3, v12 - 46, v13);
  try
  {
    v17 = v14;
    if ( v16 == v15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( v14 == v15 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    if ( v16 > v14 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
    std::wstring::operator std::wstring_view(a3, &v93);
    v105[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v20 = std::wstring::rfind(v18, v19, v17 - 1);
    v22 = v20;
    if ( v20 == v23 || (v24 = v17 - v20, v17 - v20 < 2) )
    {
      v34 = v97;
    }
    else
    {
      std::wstring_view::substr(v93.m128i_i64, &v90, v21 + 1, v20 - v21 - 1);
      std::wstring_view::substr(v93.m128i_i64, &v91, v22 + 1, v24 - 1);
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_180373108;
      v25 = v90;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                            v90.m128i_i64,
                            (__int64 *)SystemTimeAsFileTime) )
      {
        v26 = v97;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v90,
          (struct _Mtx_internal_imp_t *)(v97 + 232));
        v27 = (_QWORD *)(v26 + 56);
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
          (__int64 **)(v26 + 56),
          SystemTimeAsFileTime,
          &v91);
        v28 = SystemTimeAsFileTime[0];
        if ( *(_QWORD *)SystemTimeAsFileTime != *v27 )
        {
          GetSystemTimeAsFileTime(SystemTimeAsFileTime);
          if ( *(_QWORD *)(*(_QWORD *)&v28 + 64LL) )
          {
            v29 = *(_QWORD *)SystemTimeAsFileTime - *(_QWORD *)(*(_QWORD *)&v28 + 64LL);
            if ( v29 > 600000000 * (unsigned __int64)*(unsigned int *)(v97 + 544) )
            {
              v93 = v91;
              v91 = *(__m128i *)&off_180373108;
              Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(v97, &v91, &v93, 0, 3u);
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v90);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
              return 0LL;
            }
            v32 = (unsigned __int8)v94;
            if ( v29 > 600000000 * (unsigned __int64)*(unsigned int *)(v97 + 548) )
              v32 = 1;
            v94 = v32;
          }
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v90);
      }
      v90 = *(__m128i *)&off_18037DF40;
      *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime = v25;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                            (__int64 *)SystemTimeAsFileTime,
                            v90.m128i_i64) )
        std::wstring::assign<std::wstring_view,0>(v105, &v91);
      v90 = *(__m128i *)&off_18037DF00;
      v33 = Microsoft::Diagnostics::Utils::String::ICompare(v91.m128i_i64, v90.m128i_i64);
      v34 = v97;
      if ( !v33 )
        std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::insert<0,0>(
          (__int64 *)(v97 + 1152),
          (__int64)&v90,
          a3);
      v21 = v92;
    }
    if ( a4 )
    {
      if ( (unsigned __int16)(a4 - 1) > 1u )
      {
LABEL_98:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
        return 0LL;
      }
      std::wstring_view::substr(v93.m128i_i64, &v91, v21 + 1, v17 - v21 - 1);
      v111[0] = 0LL;
      v112 = _mm_load_si128((const __m128i *)&_xmm);
      v65 = v91;
      v66 = (void *)std::wstring::wstring((__int64)lpFileName, (void **)&off_18037DC70);
      v67 = std::operator+<wchar_t>(lpNewFileName, v66, L"\\");
      v90 = v65;
      v68 = Microsoft::Diagnostics::operator+(v110, (__int64)v67, &v90);
      v90 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
      Microsoft::Diagnostics::operator+(Src, (__int64)v68, &v90);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
      v69 = (const WCHAR *)std::wstring::wstring(v117, (__int64)Src);
      if ( *((_QWORD *)v69 + 3) >= 8uLL )
        v69 = *(const WCHAR **)v69;
      SystemTimeAsFileTime[0] = (_FILETIME)CreateFileW(v69, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v117);
      v73 = (wil::details *)SystemTimeAsFileTime[0];
      if ( ((*(_QWORD *)SystemTimeAsFileTime + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v90.m128i_i64[0] = (__int64)L"SettingsManager_UseWinSxSStorageFileAsLoadingInboxDiffFileFailed";
        v90.m128i_i64[1] = 64LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v120,
          (__int64)&v90,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        LODWORD(v92) = GetLastError();
        v90.m128i_i64[0] = (__int64)L"LastError";
        v90.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v120,
          (__int64)v121,
          &v90,
          (char *)&v92);
        v90 = 0LL;
        v74 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v92,
                (__int64)&v90);
        v75 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v120,
                *v74);
        if ( v75 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x816,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v75);
        lpNewFileName[0] = 0LL;
        v101.m128i_i64[0] = 0LL;
        v101.m128i_i64[1] = 7LL;
        v90.m128i_i64[0] = (__int64)L"utc.allow";
        v90.m128i_i64[1] = 9LL;
        v93 = v91;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v93.m128i_i64, v90.m128i_i64) )
        {
          v90.m128i_i64[0] = (__int64)L"utc.privacy";
          v90.m128i_i64[1] = 11LL;
          v93 = v91;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v93.m128i_i64, v90.m128i_i64)
            || (v90.m128i_i64[0] = (__int64)L"utc.aggregators",
                v90.m128i_i64[1] = 15LL,
                v93 = v91,
                !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v93.m128i_i64, v90.m128i_i64)) )
          {
            std::wstring::assign((void **)lpNewFileName, L"*windowsclient*");
          }
        }
        else
        {
          std::wstring::assign((void **)lpNewFileName, L"*telemetry-client*");
        }
        if ( v101.m128i_i64[0] )
        {
          std::wstring::wstring((__int64)v110, (void **)&off_18037DC60);
          Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v110, 1, 0LL);
          v99[64] = 0;
          lpFileName[0] = (LPCWSTR)Src;
          lpFileName[1] = (LPCWSTR)&v91;
          v103 = SystemTimeAsFileTime;
          v113 = off_1803756C8;
          v114 = *(_OWORD *)lpFileName;
          v115 = SystemTimeAsFileTime;
          v116 = &v113;
          v90 = *(__m128i *)std::wstring::operator std::wstring_view(lpNewFileName, v98);
          v93 = *(__m128i *)std::wstring::operator std::wstring_view(v110, v107);
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
            &v93,
            (__int128 *)v90.m128i_i8,
            (__int64)&v113,
            (__int64)v99);
          if ( v116 )
          {
            v76 = &v113;
            LOBYTE(v76) = v116 != &v113;
            ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v116)[4])(v116, v76);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
        }
        else
        {
          v90.m128i_i64[0] = (__int64)L"SettingsManager_NonUtcAllowOrPrivacyHardcodedEndpointEncountered";
          v90.m128i_i64[1] = 64LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v118,
            (__int64)&v90,
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          v90.m128i_i64[0] = (__int64)L"endpoint";
          v90.m128i_i64[1] = 8LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (int)v118,
            (__int64)v119,
            &v90,
            &v91);
          LODWORD(v92) = GetLastError();
          v90.m128i_i64[0] = (__int64)L"LastError";
          v90.m128i_i64[1] = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v118,
            (__int64)v119,
            &v90,
            (char *)&v92);
          v90 = 0LL;
          v77 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v92,
                  (__int64)&v90);
          v78 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v118,
                  *v77);
          if ( v78 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x845,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v78);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v118);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v120);
        v73 = (wil::details *)SystemTimeAsFileTime[0];
      }
      if ( a4 == 1 && (((unsigned __int64)v73 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v73, v70, v71, v72);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)SystemTimeAsFileTime);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v111);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
        return LastErrorFailHr;
      }
      if ( (unsigned __int64)v73 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CompressedFile = Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(v73);
        v81 = CompressedFile;
        if ( CompressedFile < 0 && a4 == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x855,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)CompressedFile);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)SystemTimeAsFileTime);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v111);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
          return v81;
        }
      }
      v82 = *(__m128i *)std::wstring::operator std::wstring_view(v105, v107);
      v83 = (__m128i *)std::wstring::operator std::wstring_view(a3, v98);
      v90 = v82;
      v93 = *v83;
      v92 = *(_OWORD *)std::string::operator std::string_view(v111, lpFileName);
      LOBYTE(dwCreationDispositionb) = v94;
      if ( (int)Microsoft::Diagnostics::SettingsManager::ParseSettings(
                  v97,
                  v96,
                  (unsigned int)&v92,
                  (unsigned int)&v93,
                  dwCreationDispositionb,
                  (__int64)&v90,
                  a4) >= 0
        && !a6 )
      {
        v90 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
        Microsoft::Diagnostics::operator+(lpNewFileName, a3, &v90);
        v84 = (const WCHAR *)lpNewFileName;
        if ( v101.m128i_i64[1] >= 8uLL )
          v84 = lpNewFileName[0];
        if ( *((_QWORD *)a3 + 3) >= 8uLL )
          a3 = *(char **)a3;
        if ( !CopyFileW((LPCWSTR)a3, v84, 0) )
        {
          v90.m128i_i64[0] = (__int64)L"SettingsManager_SavePatchSettingsBackupFailed";
          v90.m128i_i64[1] = 45LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v118,
            (__int64)&v90,
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          v90.m128i_i64[0] = (__int64)L"fileName";
          v90.m128i_i64[1] = 8LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (int)v118,
            (__int64)v119,
            &v90,
            &v91);
          LODWORD(v92) = GetLastError();
          v90.m128i_i64[0] = (__int64)L"LastError";
          v90.m128i_i64[1] = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v118,
            (__int64)v119,
            &v90,
            (char *)&v92);
          v90 = 0LL;
          v85 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v92,
                  (__int64)&v90);
          v86 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v118,
                  *v85);
          if ( v86 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x866,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v86);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v118);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)SystemTimeAsFileTime);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      v64 = v111;
LABEL_97:
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v64);
      goto LABEL_98;
    }
    v107[0] = 0LL;
    v108 = _mm_load_si128((const __m128i *)&_xmm);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)a3, 1, 0LL);
    v90 = *(__m128i *)std::wstring::operator std::wstring_view(a3, &v93);
    StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v90);
    v36 = StringFromFile;
    LODWORD(v92) = StringFromFile;
    if ( StringFromFile < 0 )
    {
      if ( a6 == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)StringFromFile);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v107);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
        return v36;
      }
      if ( a5 == 1 && StringFromFile == -2147024894 )
      {
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v107);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
        return 0LL;
      }
      v90.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
      v90.m128i_i64[1] = 58LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v118,
        (__int64)&v90,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v90.m128i_i64[0] = (__int64)L"ErrorCode";
      v90.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v118, v119, &v90, (char *)&v92);
      v90.m128i_i64[0] = (__int64)L"FileName";
      v90.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v118, v119, &v90, (void **)a3);
      v90 = 0LL;
      v47 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v92,
              (__int64)&v90);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v118,
        *v47);
      v48 = *(__m128i *)std::wstring::operator std::wstring_view(v105, v98);
      v49 = (__m128i *)std::wstring::operator std::wstring_view(a3, SystemTimeAsFileTime);
      v90 = v48;
      v93 = *v49;
      v91 = *(__m128i *)std::string::operator std::string_view(qword_180453958, &v92);
      v39 = v94;
      v45 = v97;
      v46 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
              v97,
              v96,
              (unsigned int)&v91,
              (unsigned int)&v93,
              v94,
              (__int64)&v90,
              0);
    }
    else
    {
      v37 = *(__m128i *)std::wstring::operator std::wstring_view(v105, SystemTimeAsFileTime);
      v38 = (__m128i *)std::wstring::operator std::wstring_view(qword_180453938, &v92);
      v90 = v37;
      v93 = *v38;
      v91 = *(__m128i *)std::string::operator std::string_view(v107, v98);
      v39 = v94;
      LOBYTE(dwCreationDisposition) = v94;
      v40 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
              v34,
              v96,
              (unsigned int)&v91,
              (unsigned int)&v93,
              dwCreationDisposition,
              (__int64)&v90,
              0);
      v41 = v40;
      LODWORD(v92) = v40;
      if ( a6 == 1 )
      {
        if ( v40 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7BE,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v40);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v107);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
        return v41;
      }
      if ( v40 >= 0 )
        goto LABEL_58;
      v90.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
      v90.m128i_i64[1] = 58LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v118,
        (__int64)&v90,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v90.m128i_i64[0] = (__int64)L"ErrorCode";
      v90.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v118, v119, &v90, (char *)&v92);
      v90.m128i_i64[0] = (__int64)L"FileName";
      v90.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v118, v119, &v90, (void **)a3);
      v90 = 0LL;
      v42 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v92,
              (__int64)&v90);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v118,
        *v42);
      v43 = *(__m128i *)std::wstring::operator std::wstring_view(v105, v98);
      v44 = (__m128i *)std::wstring::operator std::wstring_view(a3, SystemTimeAsFileTime);
      v90 = v43;
      v93 = *v44;
      v91 = *(__m128i *)std::string::operator std::string_view(qword_180453958, &v92);
      v45 = v97;
      v46 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
              v97,
              v96,
              (unsigned int)&v91,
              (unsigned int)&v93,
              v39,
              (__int64)&v90,
              0);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v118);
    if ( v46 < 0 )
    {
      std::wstring::operator std::wstring_view(a3, &v91);
      v50 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(
              v91.m128i_i64[0],
              v91.m128i_i64[1],
              0xFFFFFFFFFFFFFFFFuLL,
              92);
      if ( v50 != v51 )
      {
        v52 = *(__m128i *)std::wstring_view::substr(v91.m128i_i64, v98, v50 + 1, v51);
        std::wstring::wstring(v110, L"\\");
        v90 = *(__m128i *)&off_18037DE10;
        v53 = Microsoft::Diagnostics::operator+(Src, &v90, v110);
        v90 = v52;
        Microsoft::Diagnostics::operator+(lpFileName, (__int64)v53, &v90);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName, 1, 0LL);
        v54 = (const WCHAR *)lpFileName;
        if ( v104 >= 8 )
          v54 = lpFileName[0];
        if ( GetFileAttributesW(v54) != -1 )
        {
          v55 = (const WCHAR *)a3;
          if ( *((_QWORD *)a3 + 3) >= 8uLL )
            v55 = *(const WCHAR **)a3;
          v56 = (const WCHAR *)lpFileName;
          if ( v104 >= 8 )
            v56 = lpFileName[0];
          if ( !CopyFileW(v56, v55, 0) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x7F4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              v57);
          lpNewFileName[0] = 0LL;
          v101 = _mm_load_si128((const __m128i *)&_xmm);
          v90 = *(__m128i *)std::wstring::operator std::wstring_view(a3, v98);
          v58 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v90);
          v59 = v58;
          if ( v58 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7F8,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v58);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)lpNewFileName);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v107);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
            return v59;
          }
          v60 = *(__m128i *)std::wstring::operator std::wstring_view(v105, v98);
          v61 = (__m128i *)std::wstring::operator std::wstring_view(qword_180453938, SystemTimeAsFileTime);
          v90 = v60;
          v93 = *v61;
          v91 = *(__m128i *)std::string::operator std::string_view(lpNewFileName, &v97);
          LOBYTE(dwCreationDispositiona) = v39;
          v62 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                  v45,
                  v96,
                  (unsigned int)&v91,
                  (unsigned int)&v93,
                  dwCreationDispositiona,
                  (__int64)&v90,
                  0);
          v63 = v62;
          if ( v62 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7F9,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v62);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)lpNewFileName);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
            std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v107);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
            return v63;
          }
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)lpNewFileName);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpFileName);
      }
    }
LABEL_58:
    v64 = v107;
    goto LABEL_97;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86D,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v30);
  }
  return result;
}
