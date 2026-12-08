/*
 * XREFs of ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_InsertPtr
 *     DPA_Sort
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PopulateSortedListFromIEnumAssocHandlers(IEnumAssocHandlers *a1, struct _DPA **a2)
{
  unsigned int v4; // edi
  struct _DPA *v5; // rax
  int v6; // eax
  struct _DPA *v7; // rcx
  void *p; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = DPA_Create(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
      p = 0LL;
      while ( 1 )
      {
        v6 = ((__int64 (__fastcall *)(IEnumAssocHandlers *, __int64, void **))a1->lpVtbl->Next)(a1, 1LL, &p);
        v7 = *a2;
        if ( v6 )
        {
          break;
        }
        if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) != -1 )
        {
          p = 0LL;
        }
      }
      if ( v7 )
      {
        DPA_Sort(v7, (PFNDACOMPARE)CompareIAssocHandlerByUIName, 0LL);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&p);
    }
  }
  return v4;
}
