/*
 * XREFs of ??1CNewItemSubCommand@@UEAA@XZ @ 0x1801D84FE
 * Callers:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1801D8550 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNewItemSubCommand::~CNewItemSubCommand(CNewItemSubCommand *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 78);
  *((_QWORD *)this + 78) = 0LL;
  if ( v2 )
    DeleteObject(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
