/*
 * XREFs of ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x18003002C
 * Callers:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x18002FFF0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumNewItemSubCommands::~CEnumNewItemSubCommands(CEnumNewItemSubCommands *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 32);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
