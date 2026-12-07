/*
 * XREFs of ?_EnableActionButton@AccountActionsUI@@AEAAJPEBGPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountActionsUI::_EnableActionButton(
        AccountActionsUI *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v7; // rbx
  __int64 result; // rax

  v5 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  v7 = (struct DirectUI::Element *)Descendent;
  if ( !Descendent )
  {
    return 2147549183LL;
  }
  result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
  if ( (int)result >= 0 )
  {
    result = DirectUI::Element::AddListener((__int64)v7, ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
    if ( (int)result >= 0 )
    {
      if ( !*((_QWORD *)this + 42) )
      {
        *((_QWORD *)this + 42) = v7;
      }
      *((_QWORD *)this + 43) = v7;
      *a3 = v7;
    }
  }
  return result;
}
