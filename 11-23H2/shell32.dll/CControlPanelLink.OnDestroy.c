/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 *     Str_SetPtrW
 */

void __fastcall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  LPVOID *v2; // rcx

  CoTaskMemFree(*((LPVOID *)this + 28));
  CoTaskMemFree(*((LPVOID *)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  Str_SetPtrW((LPWSTR *)this + 42, 0LL);
  v2 = (LPVOID *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 34));
  CoTaskMemFree(*((LPVOID *)this + 36));
  DirectUI::Element::OnDestroy((__int64)this);
}
