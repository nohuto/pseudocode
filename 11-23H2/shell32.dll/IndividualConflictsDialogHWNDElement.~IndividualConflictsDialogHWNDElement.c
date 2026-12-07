/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 * Callers:
 *     ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 *     ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper((IndividualConflictsDialogHWNDElement *)((char *)this + 688));
  `eh vector destructor iterator'((char *)this + 576, 56LL, 2LL, (void (*)(void *))CMappingData::~CMappingData);
  `eh vector destructor iterator'(
    (char *)this + 528,
    24LL,
    2LL,
    (void (*)(void *))CMappingDecorator::~CMappingDecorator);
  CValuePtr::Release((IndividualConflictsDialogHWNDElement *)((char *)this + 512));
  CoTaskMemFree(*((LPVOID *)this + 62));
  CoTaskMemFree(*((LPVOID *)this + 61));
  CoTaskMemFree(*((LPVOID *)this + 59));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 58);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 57);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 56);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 55);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((__int64)this);
  if ( *((int *)this + 68) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 68) = -2147024875;
  }
}
