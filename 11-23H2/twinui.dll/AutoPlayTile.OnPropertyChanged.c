/*
 * XREFs of ?OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 */

void __fastcall AutoPlayTile::OnPropertyChanged(
        AutoPlayTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rbp
  char MouseFocused; // di
  char Pressed; // al
  __int64 v14; // rcx
  unsigned int v15; // eax
  char Bool; // al
  void *v17[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp)
    || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseFocusedProp) )
  {
    v9 = L"eDownloading";
    if ( !*((_DWORD *)this + 98) )
    {
      v9 = L"eProvider";
    }
    v10 = StrToID((__int64)v9);
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    if ( Descendent )
    {
      MouseFocused = DirectUI::Element::GetMouseFocused((__int64)this);
      Pressed = DirectUI::TouchButton::GetPressed((__int64)this);
      if ( !MouseFocused || (v14 = 20358LL, Pressed) )
      {
        v14 = 20349LL;
      }
      v15 = ColorFromEnumI(v14);
      DirectUI::Element::SetForegroundColor(Descendent, v15);
    }
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
    {
      v17[0] = 0LL;
      Bool = DirectUI::Value::GetBool((__int64)a5);
      DirectUI::DuiPVLTrigger::TriggerTap(v17, this, 5 - (Bool != 0), 0LL, 0LL);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v17);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
