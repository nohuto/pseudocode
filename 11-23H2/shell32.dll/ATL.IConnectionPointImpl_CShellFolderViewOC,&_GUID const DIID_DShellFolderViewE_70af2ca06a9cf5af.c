/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ
 * Callees:
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v2 = *(struct IUnknown ***)v1;
  }
  while ( v2 < ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v1) )
  {
    if ( *v2 )
    {
      ((void (__fastcall *)(struct IUnknown *))(*v2)->lpVtbl->Release)(*v2);
    }
    ++v2;
  }
  if ( v1[2] > 1 )
  {
    free(*(void **)v1);
  }
}
