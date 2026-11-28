/*
 * XREFs of ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC
 * Callers:
 *     ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D580 (-Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E1D20 (-Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E1DC0 (-Query@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E6860 (-SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EFEF0 (-Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z @ 0x1800FFE04 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@H@Z.c)
 *     _lambda_253c0e2299e3e10acd1385eb3b1ec120_::operator() @ 0x1801B4758 (_lambda_253c0e2299e3e10acd1385eb3b1ec120_--operator().c)
 *     _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B4824 (_lambda_3745667eac3fb65c8d5bf2735a3347c3_--operator().c)
 *     _lambda_affdae71793ad4182b5fef2fde43515e_::operator() @ 0x1801B4F98 (_lambda_affdae71793ad4182b5fef2fde43515e_--operator().c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B6774 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1801F0968 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x180219720 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021E858 (--0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z @ 0x1800F464C (--$_UIntegral_to_buff@_WI@std@@YAPEA_WPEA_WI@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Integral_to_string<wchar_t,int>(_QWORD *a1, int a2)
{
  __int64 v2; // r11
  unsigned int v3; // r8d
  _WORD *v5; // r10
  _BYTE v7[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = 0LL;
  v3 = a2;
  if ( a2 < 0 )
  {
    v5 = (_WORD *)(std::_UIntegral_to_buff<wchar_t,unsigned int>(v7, (unsigned int)-a2) - 2);
    *v5 = 45;
  }
  else
  {
    v5 = v7;
    do
    {
      *--v5 = v3 % 0xA + 48;
      v3 /= 0xAu;
    }
    while ( v3 );
  }
  *a1 = v2;
  a1[2] = v2;
  a1[3] = 7LL;
  *(_WORD *)a1 = v2;
  if ( v5 != (_WORD *)v7 )
    std::wstring::assign(a1, v5);
  return a1;
}
