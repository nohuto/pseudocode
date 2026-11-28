/*
 * XREFs of ??1CConflictResolutionDlg@@UEAA@XZ @ 0x180531C6C
 * Callers:
 *     ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x180531E10 (--_GCConflictResolutionDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18011CAD8 (--1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ.c)
 */

void __fastcall CConflictResolutionDlg::~CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CConflictResolutionDlg::`vftable';
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 33);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 50);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellItem>, 0LL);
    *((_QWORD *)this + 50) = 0LL;
  }
  AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper((CConflictResolutionDlg *)((char *)this + 408));
  v4 = (struct _DPA *)*((_QWORD *)this + 50);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 50) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 50) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 47);
  DirectUI::HWNDElement::~HWNDElement(this);
}
