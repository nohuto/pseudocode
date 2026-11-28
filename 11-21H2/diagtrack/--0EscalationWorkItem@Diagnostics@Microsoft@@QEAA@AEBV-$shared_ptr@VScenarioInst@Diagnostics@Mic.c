/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1800AB3FC
 * Callers:
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x1800AB350 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV-$shared_ptr@VScenarioInst@Diagnos.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x1802344D4 (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800AB574 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800AB954 (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV-$vector@V-$shared_ptr@$$CBVIA.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB9C4 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        void *a6)
{
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rbx
  char v10; // al
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  const wchar_t *v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h]
  _QWORD v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v20; // [rsp+48h] [rbp-8h]
  char v21; // [rsp+78h] [rbp+28h] BYREF

  v8 = *a2;
  v9 = *(volatile signed __int32 **)(v8 + 64);
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
    v9 = *(volatile signed __int32 **)(v8 + 64);
  }
  Microsoft::Diagnostics::WorkItem::WorkItem(a1, *(_QWORD *)(v8 + 56));
  if ( v9 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  v16 = L"MaximumNumberOfProcessDumpsPerEscalation";
  v17 = 40LL;
  v21 = 20;
  ((void (__fastcall *)(__int64, char *, const wchar_t **, _QWORD))Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig)(
    a1 + 112,
    &v21,
    &v16,
    0LL);
  v18[0] = L"MaximumNumberOfHeapSnapshotPerEscalation";
  v18[1] = 40LL;
  v21 = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 328, &v21, v18, 0LL, v16, v17);
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 7LL;
  *(_WORD *)(a1 + 544) = 0;
  v10 = a5;
  *(_BYTE *)(a1 + 576) = a5;
  *(_BYTE *)(a1 + 577) = (v10 != 1) - 4;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 584),
    a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 600),
    a2);
  if ( !*(_QWORD *)(a1 + 584) )
  {
    v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v19);
    v12 = *v11;
    v13 = v11[1];
    *v11 = 0LL;
    v11[1] = 0LL;
    *(_QWORD *)(a1 + 584) = v12;
    v14 = *(std::_Ref_count_base **)(a1 + 592);
    *(_QWORD *)(a1 + 592) = v13;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  return a1;
}
