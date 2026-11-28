/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ @ 0x18054B910
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x18054B9E8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1805523A4 (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(
        __int64 a1)
{
  int *v1; // rbx
  struct IUnknown **v2; // rdi

  v1 = (int *)(a1 + 8);
  v2 = (struct IUnknown **)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 2 )
    v2 = *(struct IUnknown ***)v1;
  while ( v2 < ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v1) )
  {
    if ( *v2 )
      ((void (__fastcall *)(struct IUnknown *))(*v2)->lpVtbl->Release)(*v2);
    ++v2;
  }
  if ( v1[2] > 1 )
    free(*(void **)v1);
}
