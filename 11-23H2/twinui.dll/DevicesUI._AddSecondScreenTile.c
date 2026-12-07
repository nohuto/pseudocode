/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rsi
  __int64 v4; // r8
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID((__int64)L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v5 = DevicesUI::_CreateSecondScreenTile(this, &v7, v4);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetLayoutPos((__int64)v7, 0xFFFFFFFFLL);
    if ( v5 < 0 || (v5 = DirectUI::Element::Add(Descendent, (__int64)v7), v5 < 0) )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
  }
  return (unsigned int)v5;
}
