/*
 * XREFs of ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 *     ?InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAUtagPOINT@@@Z
 */

__int64 __fastcall CEntranceAnimationScheduler::AddElement(
        CEntranceAnimationScheduler *this,
        struct DirectUI::Element *a2)
{
  int inserted; // edi
  _DWORD *v5; // rsi
  _DWORD *v6; // rcx
  int v7; // edx
  __int64 v8; // rbx
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v5 = (_DWORD *)((char *)this + 24);
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 (_DWORD *)this + 6,
                 *((_DWORD *)this + 6) & 0xFFFFFFF,
                 &v10);
    if ( inserted >= 0 )
    {
      v6 = (_DWORD *)((char *)this + 48);
      *v10 = a2;
      v7 = *((_DWORD *)this + 12);
      v8 = *(_QWORD *)((char *)this + 4);
      inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::InsertPtr(
                   v6,
                   v7 & 0xFFFFFFF,
                   &v10);
      if ( inserted < 0 )
      {
        *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
      }
      else
      {
        *v10 = v8;
        DirectUI::Element::SetVisible((__int64)a2, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)inserted;
}
