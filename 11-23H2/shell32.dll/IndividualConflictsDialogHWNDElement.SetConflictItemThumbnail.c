/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callers:
 *     _lambda_1091fb78800392c6403b7a591d69e0a8_::operator()
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z
 *     WPP_SF_DDDD
 *     WPP_SF_DDDd
 *     WPP_SF_DDs
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // r8
  IndividualConflictsDialogHWNDElement *v9; // r10
  int v10; // r11d
  struct IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v12; // rax
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  v6 = a3;
  if ( a2 == *(_DWORD *)(a1 + 504) && *(_BYTE *)(a1 + 508) )
  {
    v7 = CMappingData::UnMap((CMappingData *)(56LL * a2 + a1 + 576), a3, &v14);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_DDDd(WPP_GLOBAL_Control->Logger, 0x23u, v8, v6, a4, v10, v7);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v9, v14);
      v7 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v12 = "yes";
        if ( !ConflictTileElement )
        {
          v12 = "no";
        }
        WPP_SF_DDs(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)WPP_GLOBAL_Control, v14, a4, v12);
      }
      if ( ConflictTileElement )
      {
        return (unsigned int)IndividualConflictTileElement::SetConflictItemThumbnail(
                               (__int64)ConflictTileElement,
                               a4,
                               a5);
      }
    }
  }
  else
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_DDDD(WPP_GLOBAL_Control->Logger, 0x24u, a3, a3, a4, *(_DWORD *)(a1 + 504), a2);
    }
  }
  return v7;
}
