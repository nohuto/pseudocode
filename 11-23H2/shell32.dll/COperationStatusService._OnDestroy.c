/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned __int64 v6; // rdi

  v1 = (__int64 *)((char *)this + 232);
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    v4 = StrToID((__int64)L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (unsigned __int64)this + 80;
    if ( Descendent )
    {
      DirectUI::Element::RemoveListener(Descendent, v6 & -(__int64)(this != 0LL));
    }
    DirectUI::Element::RemoveListener(*v1, v6 & -(__int64)(this != 0LL));
  }
}
