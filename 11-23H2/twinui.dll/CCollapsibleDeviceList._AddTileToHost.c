/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        char a4)
{
  int v7; // ebx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
  {
    v9[0] = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerAdd(v9, a2, *this, a3);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v9);
  }
  else
  {
    v7 = DirectUI::Element::SetLayoutPos((__int64)a2, 1LL);
    if ( v7 >= 0 )
    {
      return (unsigned int)DirectUI::Element::Insert((__int64)*this, (__int64)a2, a3);
    }
  }
  return (unsigned int)v7;
}
