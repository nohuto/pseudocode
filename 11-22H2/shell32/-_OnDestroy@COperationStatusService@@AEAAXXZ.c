/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x1804021F4
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB0F0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  DirectUI::Element **v1; // rsi
  DirectUI::Element *v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v6; // rdi

  v1 = (DirectUI::Element **)((char *)this + 232);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    v4 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (unsigned __int64)this + 80;
    if ( Descendent )
      DirectUI::Element::RemoveListener(Descendent, (struct DirectUI::IElementListener *)(v6 & -(__int64)(this != 0LL)));
    DirectUI::Element::RemoveListener(*v1, (struct DirectUI::IElementListener *)(v6 & -(__int64)(this != 0LL)));
  }
}
