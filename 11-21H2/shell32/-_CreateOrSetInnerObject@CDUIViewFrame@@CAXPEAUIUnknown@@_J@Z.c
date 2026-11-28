/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800BD830
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800BD750 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BDAC4 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x1800DE080 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int *v3; // rax
  int v4; // ebx
  int v5; // edi
  int *v6; // rax
  int v7; // edi
  int v8; // ebx
  const struct _GUID *v9; // rdx
  LPCWSTR v10; // rcx
  const struct MODULEENTRY *ItemPtr; // rax
  const struct MODULEENTRY *v12; // rax
  _QWORD *v13; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v15) >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v15 + 40LL))(v15, psz) >= 0 )
    {
      v3 = *(int **)(a2 + 232);
      if ( v3 && (v4 = *v3, v5 = 0, *v3 > 0) )
      {
        while ( 1 )
        {
          ItemPtr = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 232), v5);
          if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr, 0LL) )
            break;
          if ( ++v5 >= v4 )
            goto LABEL_5;
        }
        v13 = DSA_GetItemPtr(*(HDSA *)(a2 + 232), v5);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, v13[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, v13);
        DSA_DeleteItem(*(HDSA *)(a2 + 232), v5);
      }
      else
      {
LABEL_5:
        v6 = *(int **)(a2 + 224);
        if ( v6 && (v7 = *v6, v8 = 0, *v6 > 0) )
        {
          while ( 1 )
          {
            v12 = (const struct MODULEENTRY *)DSA_GetItemPtr(*(HDSA *)(a2 + 224), v8);
            if ( !(unsigned int)CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v12, 0LL) )
              break;
            if ( ++v8 >= v7 )
              goto LABEL_7;
          }
        }
        else
        {
LABEL_7:
          if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v15 + 24LL))(v15, &punk) >= 0 )
          {
            (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v15 + 32LL))(v15, punk);
            *(_OWORD *)ppunk = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
              *(_OWORD *)ppunk = 0LL;
            CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface((struct IUnknown *)psz[1], v9, (void **)&punk) >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].QueryInterface)(punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v10 = psz[1];
      psz[1] = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)v10 + 16LL))(v10);
      CoTaskMemFree((LPVOID)psz[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
