/*
 * XREFs of ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z
 * Callers:
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     WPP_SF_D
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 *a4)
{
  __int64 v5; // rbx
  int IsExclusiveSelection; // edi
  WPP_TRACE_CONTROL_BLOCK *v9; // r11
  int v10; // edi
  struct DirectUI::Element *v11; // rbx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rdx
  unsigned int *v16; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v17; // [rsp+70h] [rbp+8h] BYREF
  bool v18; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  IsExclusiveSelection = GetIsExclusiveSelection(a2, (const struct CMappingData *)(56 * v5 + a1 + 576), &v18);
  if ( IsExclusiveSelection < 0 )
  {
    goto LABEL_16;
  }
  v10 = *(_DWORD *)(a1 + 400);
  v11 = *(struct DirectUI::Element **)(a1 + 352);
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
  IsExclusiveSelection = IndividualConflictTileElement::CreateInstance(
                           ParserForThread,
                           v11,
                           a2,
                           v10,
                           v18,
                           (struct IndividualConflictsDialogHWNDElement *)a1,
                           v16,
                           &v17);
  if ( IsExclusiveSelection < 0 )
  {
    goto LABEL_15;
  }
  v13 = v17;
  IsExclusiveSelection = DirectUI::Element::Add(*(_QWORD *)(a1 + 352), (__int64)v17);
  if ( IsExclusiveSelection >= 0 )
  {
    if ( a4 )
    {
      *a4 = element_cast<IndividualConflictTileElement>((__int64)v13);
    }
    v13 = 0LL;
  }
  if ( v13 )
  {
    LOBYTE(v14) = 1;
    DirectUI::Element::Destroy((__int64)v13, v14);
  }
  if ( IsExclusiveSelection < 0 )
  {
LABEL_15:
    v9 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9->Flags[0] & 2) != 0 )
    {
      WPP_SF_D(v9->Logger, 0x2Fu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, a2);
    }
  }
  return (unsigned int)IsExclusiveSelection;
}
