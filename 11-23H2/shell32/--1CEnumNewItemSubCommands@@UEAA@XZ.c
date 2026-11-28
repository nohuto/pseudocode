/*
 * XREFs of ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x180050CFC
 * Callers:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x180050CC0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumNewItemSubCommands::~CEnumNewItemSubCommands(CEnumNewItemSubCommands *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 32, v3, v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
