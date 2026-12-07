/*
 * XREFs of ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 */

void __fastcall CSplitButton::OnEvent(CSplitButton *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rsi
  int v6; // edx
  __int64 (__fastcall *v7)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v4 = StrToID((__int64)L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v7 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      if ( !*((_DWORD *)this + 58) || (v6 = 1, *(_QWORD *)a2 != Descendent) )
      {
        v6 = 0;
      }
      CSplitButton::_DoAction(this, v6);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
