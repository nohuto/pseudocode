/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHILCombineParentAndFirst
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  struct CPCATIDL *v10; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rdi
  bool v12; // zf
  struct IUnknownVtbl *lpVtbl; // rax
  int v14; // eax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v17; // [rsp+38h] [rbp-50h] BYREF

  v9 = -2147024809;
  *a5 = 0LL;
  v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, a2);
  if ( v10 )
  {
    v9 = CControlPanelFolder_CreateInstance(
           *((_DWORD *)v10 + 2),
           0LL,
           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
           &v17);
    if ( v9 >= 0 )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
      v9 = SHILCombineParentAndFirst(this[6], a2, (unsigned int)a2 + *(unsigned __int16 *)a2, (char **)&pv);
      if ( v9 >= 0 )
      {
        v9 = IUnknown_SetIDList(v17, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( v9 >= 0 )
        {
          v12 = (unsigned int)ILIsEmpty(v11) == 0;
          lpVtbl = v17->lpVtbl;
          if ( v12 )
          {
            v14 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))lpVtbl[1].Release)(
                    v17,
                    v11,
                    a3,
                    a4,
                    a5);
          }
          else
          {
            v14 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                    v17,
                    a4,
                    a5);
          }
          v9 = v14;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)v9;
}
