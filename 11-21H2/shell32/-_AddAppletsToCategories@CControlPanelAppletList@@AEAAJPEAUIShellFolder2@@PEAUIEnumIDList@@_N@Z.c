/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800F8FF8
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FCF78 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800FD284 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800F91E4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        LPARAM lParam,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  struct IShellFolder2Vtbl *lpVtbl; // rax
  HRESULT v10; // ebx
  ULONG v11; // ecx
  __int64 i; // rbx
  __int64 v13; // rdx
  struct _DSA *v14; // rcx
  int v15; // ebx
  HDSA *v16; // rsi
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-41h] BYREF
  int pitem; // [rsp+3Ch] [rbp-3Dh] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var; // [rsp+48h] [rbp-31h] BYREF
  LONG prgn[12]; // [rsp+60h] [rbp-19h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &pv,
             v21) )
  {
    v8 = 0;
    pcElem = 0;
    lpVtbl = a2->lpVtbl;
    memset(&var, 0, sizeof(var));
    if ( ((int (__fastcall *)(struct IShellFolder2 *, LPVOID, const struct _tagpropertykey *, VARIANT *))lpVtbl->GetDetailsEx)(
           a2,
           pv,
           &PKEY_ControlPanel_Category,
           &var) >= 0 )
    {
      v10 = VariantToInt32Array(&var, prgn, 0xCu, &pcElem);
      VariantClear(&var);
      if ( v10 >= 0 )
      {
        if ( pcElem )
        {
          if ( a4 )
            AcquireSRWLockExclusive((PSRWLOCK)(lParam + 24));
          pitem = -1;
          if ( CControlPanelItemListBase::AppendItem(
                 (CControlPanelItemListBase *)lParam,
                 a2,
                 (struct _ITEMID_CHILD *)pv,
                 &pitem) >= 0 )
          {
            v11 = pcElem;
            for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
            {
              v13 = prgn[i];
              if ( (_DWORD)v13 && (unsigned int)v13 < 0xC )
              {
                DSA_InsertItem(*(HDSA *)(lParam + 8 * v13 + 32), 0x7FFFFFFF, &pitem);
                v11 = pcElem;
              }
            }
            DSA_InsertItem(*(HDSA *)(lParam + 32), 0x7FFFFFFF, &pitem);
          }
          if ( a4 )
            ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 24));
        }
      }
    }
    CoTaskMemFree(pv);
  }
  v14 = *(struct _DSA **)(lParam + 32);
  if ( v14 )
    DSA_Sort(v14, CControlPanelAppletList::s_SortAppletsAlphabetically, lParam);
  v15 = 1;
  v16 = (HDSA *)(lParam + 40);
  do
  {
    if ( (unsigned int)(v15 - 10) > 1 && v15 != 4 )
    {
      *(_DWORD *)(lParam + 128) = v15;
      if ( *v16 )
        DSA_Sort(*v16, CControlPanelAppletList::s_SortAppletsInCategory, lParam);
    }
    ++v15;
    ++v16;
  }
  while ( v15 < 12 );
  return v8;
}
