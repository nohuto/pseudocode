/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CShellFolderViewOC_CreateInstance
 * Callees:
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  CShellFolderViewOC *v7; // rax
  CShellFolderViewOC *v8; // rax
  CShellFolderViewOC *v9; // rbx

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CShellFolderViewOC *)operator new(0x150uLL);
  if ( v7 )
  {
    v8 = ATL::CComObject<CShellFolderViewOC>::CComObject<CShellFolderViewOC>(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = (**(__int64 (__fastcall ***)(CShellFolderViewOC *, __int64, _QWORD *))v8)(v8, a2, a3);
      if ( v6 )
      {
        ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v9);
      }
    }
  }
  return v6;
}
