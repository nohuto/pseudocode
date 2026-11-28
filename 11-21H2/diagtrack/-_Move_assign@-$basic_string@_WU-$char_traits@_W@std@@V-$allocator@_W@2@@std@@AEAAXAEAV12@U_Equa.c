/*
 * XREFs of ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B49F0
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18002EB14 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B2F3C (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B3580 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800B49AC (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::wstring::_Move_assign(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 result; // rax
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  _BYTE *v8; // r8
  unsigned __int64 v9; // rdx
  signed __int64 v10; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 >= 8 )
  {
    v6 = *(char **)a1;
    v7 = 2 * v2 + 2;
    if ( v7 >= 0x1000 )
    {
      v8 = (_BYTE *)*((_QWORD *)v6 - 1);
      v9 = 2 * v2 + 41;
      v10 = v6 - v8;
      if ( (unsigned __int64)(v10 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v10, v9);
        __debugbreak();
        JUMPOUT(0x1800B4A8BLL);
      }
      operator delete(v8, v9);
    }
    else
    {
      operator delete(v6, v7);
    }
  }
  *(_QWORD *)(a1 + 24) = 7LL;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
