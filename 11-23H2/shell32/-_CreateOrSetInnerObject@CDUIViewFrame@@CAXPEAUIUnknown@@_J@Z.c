/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180040520
 * Callers:
 *     <none>
 * Callees:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180040740 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180051328 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int *v3; // rax
  int v4; // ebx
  int v5; // edi
  const struct MODULEENTRY *ItemPtr; // rax
  int *v7; // rax
  int v8; // edi
  int v9; // ebx
  const struct MODULEENTRY *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v12) >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v12 + 40LL))(v12, psz) >= 0 )
    {
      v3 = *(int **)(a2 + 240);
      if ( !v3 )
        goto LABEL_9;
      v4 = *v3;
      v5 = 0;
      if ( *v3 <= 0 )
        goto LABEL_9;
      while ( 1 )
      {
        ItemPtr = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 240), v5);
        if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr, 0LL) )
          break;
        if ( ++v5 >= v4 )
          goto LABEL_9;
      }
      if ( v5 != -1 )
      {
        v11 = DSA_GetItemPtr(*(HDSA *)(a2 + 240), v5);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v11[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, v11);
        DSA_DeleteItem(*(HDSA *)(a2 + 240), v5);
      }
      else
      {
LABEL_9:
        v7 = *(int **)(a2 + 232);
        if ( !v7 )
          goto LABEL_11;
        v8 = *v7;
        v9 = 0;
        if ( *v7 <= 0 )
          goto LABEL_11;
        while ( 1 )
        {
          v10 = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 232), v9);
          if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v10, 0LL) )
            break;
          if ( ++v9 >= v8 )
            goto LABEL_11;
        }
        if ( v9 == -1 )
        {
LABEL_11:
          if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 24LL))(v12, &punk) >= 0 )
          {
            (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v12 + 32LL))(v12, punk);
            *(_OWORD *)ppunk = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 232), 0x7FFFFFFF, ppunk) != -1 )
              *(_OWORD *)ppunk = 0LL;
            CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      CDUIViewFrame::_ModuleEntryClearCB(psz, 0LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
