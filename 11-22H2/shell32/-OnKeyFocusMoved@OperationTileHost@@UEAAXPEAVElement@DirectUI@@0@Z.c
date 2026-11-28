/*
 * XREFs of ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1803F97C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B8BEC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall OperationTileHost::OnKeyFocusMoved(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rbx
  char v10; // al
  _QWORD v11[5]; // [rsp+20h] [rbp-49h] BYREF
  __int16 v12; // [rsp+48h] [rbp-21h]
  int v13; // [rsp+4Ch] [rbp-1Dh]
  DirectUI::Element *v14; // [rsp+50h] [rbp-19h] BYREF
  __int64 v15; // [rsp+58h] [rbp-11h]
  bool v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+80h] [rbp+17h]
  char v18; // [rsp+84h] [rbp+1Bh]

  v6 = StrToID(L"eltTileArea");
  ImmediateChild = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v9 = 0LL;
  if ( DirectUI::Element::IsDescendent(Descendent, a2) )
    ImmediateChild = DirectUI::Element::GetImmediateChild(Descendent, a2);
  if ( DirectUI::Element::IsDescendent(Descendent, a3) )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
    if ( a3 )
    {
      *((_QWORD *)this + 33) = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (OperationTileHost *)((char *)this + 256)) < 0 )
        *((_QWORD *)this + 33) = 0LL;
    }
    v9 = DirectUI::Element::GetImmediateChild(Descendent, a3);
  }
  v15 = 0LL;
  v10 = 0;
  if ( ImmediateChild && ImmediateChild != v9 )
  {
    v18 = 0;
    v16 = a3 == 0LL;
    v14 = ImmediateChild;
    v17 = 14;
    v15 = NotifyTileLostFocusUID;
    DirectUI::Element::FireEvent(ImmediateChild, (struct DirectUI::Event *)&v14, 1, 0);
    v10 = 1;
  }
  if ( v9 && ImmediateChild != v9 )
  {
    v11[0] = v9;
    if ( v10 )
    {
      HIBYTE(v12) = v18;
      v13 = v17;
      LOBYTE(v12) = 0;
    }
    else
    {
      v12 = 1;
      v13 = 14;
    }
    v11[1] = NotifyTileReceivedFocusUID;
    v11[4] = a3;
    DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v11, 1, 0);
  }
}
