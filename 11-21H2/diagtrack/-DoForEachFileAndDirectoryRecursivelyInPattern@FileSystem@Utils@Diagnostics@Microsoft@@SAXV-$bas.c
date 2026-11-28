/*
 * XREFs of ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023D10
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18001A740 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801A1C84 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5460 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E7540 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E9330 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryState@123@AEAKKAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@6@@Z @ 0x1802F40A0 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802FB6A0 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x18002363C (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023698 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x180023CE0 (--0-$optional@V-$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_destruct_base@V?$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ @ 0x18015E5FC (--1-$_Optional_destruct_base@V-$function@$$A6A_NJ@Z@std@@$0A@@std@@QEAA@XZ.c)
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@V?$function@$$A6AXXZ@std@@@std@@V?$function@$$A6AXXZ@2@@std@@QEAA@XZ @ 0x180173954 (--1-$_Non_trivial_move@U-$_Optional_construct_base@V-$function@$$A6AXXZ@std@@@std@@V-$function@$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r13
  __int64 v11; // r10
  unsigned __int16 v12; // cx
  int *i; // r9
  unsigned int v15[4]; // [rsp+40h] [rbp-C0h]
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int128 v20; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[72]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v22[72]; // [rsp+D8h] [rbp-28h] BYREF
  int v23; // [rsp+120h] [rbp+20h] BYREF
  __int16 v24; // [rsp+124h] [rbp+24h]
  char v25; // [rsp+126h] [rbp+26h] BYREF

  v18 = a5;
  v19 = a6;
  *(_QWORD *)&v16 = v21;
  v10 = std::optional<std::function<bool (long)>>::optional<std::function<bool (long)>>((__int64)v21, a6);
  *(_QWORD *)&v17 = v22;
  v11 = std::optional<std::function<void (void)>>::optional<std::function<void (void)>>((__int64)v22, a5);
  v12 = 0;
  v23 = 0x10000;
  v24 = 2;
  v15[0] = 0;
  for ( i = &v23; ; v12 = *(_WORD *)i )
  {
    if ( v12 >= 3uLL )
    {
      std::_Xout_of_range("invalid bitset position");
      __debugbreak();
      JUMPOUT(0x180023E77LL);
    }
    v15[(unsigned __int64)v12 >> 5] |= 1 << (v12 & 0x1F);
    i = (int *)((char *)i + 2);
    if ( i == (int *)&v25 )
      break;
  }
  v17 = *a3;
  v16 = *a2;
  v20 = *a1;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(&v20, 0, &v16, &v17, v15[0], a4, v11, v10);
  std::_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>::~_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>(a5);
  return std::_Optional_destruct_base<std::function<bool (long)>,0>::~_Optional_destruct_base<std::function<bool (long)>,0>(a6);
}
