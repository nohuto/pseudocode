/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180589D54
 * Callers:
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x18058634C (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180589E44 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     WPP_SF_DD @ 0x18026E298 (WPP_SF_DD.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, int a2, int a3)
{
  DirectUI::Element **v6; // rdi
  DirectUI::Element *v7; // rcx
  int v8; // esi
  DirectUI::Element *v9; // rbx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *(_DWORD *)(a1 + 296));
  v6 = (DirectUI::Element **)(a1 + 216);
  if ( a2 == 1 )
    v7 = *(DirectUI::Element **)(a1 + 208);
  else
    v7 = *v6;
  v8 = DirectUI::Element::SetSelected(v7, a3 == 2);
  if ( v8 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( a2 != 1 )
      v6 = (DirectUI::Element **)(a1 + 208);
    v9 = *v6;
    if ( DirectUI::Element::GetSelected(*v6) )
      return (unsigned int)DirectUI::Element::SetSelected(v9, 0);
  }
  return (unsigned int)v8;
}
