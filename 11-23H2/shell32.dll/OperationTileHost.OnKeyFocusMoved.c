/*
 * XREFs of ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall OperationTileHost::OnKeyFocusMoved(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  __int64 ImmediateChild; // rsi
  __int64 Descendent; // r14
  __int64 v9; // rbx
  __int64 v10; // r8
  char v11; // al
  _QWORD v12[5]; // [rsp+20h] [rbp-49h] BYREF
  __int16 v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  __int64 v15; // [rsp+50h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-11h]
  bool v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+17h]
  char v19; // [rsp+84h] [rbp+1Bh]

  v6 = StrToID((__int64)L"eltTileArea");
  ImmediateChild = 0LL;
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  v9 = 0LL;
  if ( (unsigned __int8)DirectUI::Element::IsDescendent(Descendent, (__int64)a2) )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(Descendent, (__int64)a2);
  }
  if ( (unsigned __int8)DirectUI::Element::IsDescendent(Descendent, (__int64)a3) )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 256);
    if ( a3 )
    {
      *((_QWORD *)this + 33) = a3;
      if ( (int)DirectUI::Element::AddListener((__int64)a3, (__int64)this + 256) < 0 )
      {
        *((_QWORD *)this + 33) = 0LL;
      }
    }
    v9 = DirectUI::Element::GetImmediateChild(Descendent, (__int64)a3);
  }
  v16 = 0LL;
  v11 = 0;
  if ( ImmediateChild && ImmediateChild != v9 )
  {
    v19 = 0;
    v17 = a3 == 0LL;
    v15 = ImmediateChild;
    v18 = 14;
    LOBYTE(v10) = 1;
    v16 = NotifyTileLostFocusUID;
    DirectUI::Element::FireEvent(ImmediateChild, (__int64)&v15, v10, 0LL);
    v11 = 1;
  }
  if ( v9 && ImmediateChild != v9 )
  {
    v12[0] = v9;
    if ( v11 )
    {
      HIBYTE(v13) = v19;
      v14 = v18;
      LOBYTE(v13) = 0;
    }
    else
    {
      v13 = 1;
      v14 = 14;
    }
    v12[1] = NotifyTileReceivedFocusUID;
    LOBYTE(v10) = 1;
    v12[4] = a3;
    DirectUI::Element::FireEvent(v9, (__int64)v12, v10, 0LL);
  }
}
