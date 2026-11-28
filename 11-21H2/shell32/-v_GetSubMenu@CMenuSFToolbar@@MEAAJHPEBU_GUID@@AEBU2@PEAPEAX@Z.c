/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805D6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18007BAC0 (--0CMenuBand@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ILCombine @ 0x1800D0620 (ILCombine.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18017A788 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805C4040 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1805CFFA0 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805D10E4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805D1D28 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805D4510 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuSFToolbar *v8; // rdi
  struct IBDATA *v9; // rax
  struct IBDATA *v10; // rsi
  HRESULT SubMenu; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  int v15; // eax
  int v16; // r13d
  CMenuBand *v17; // rax
  CMenuBand *v18; // rcx
  struct IShellMenu *v19; // rdi
  const struct _ITEMID_CHILD **v20; // rax
  const struct _ITEMID_CHILD *v21; // rdx
  __int64 v22; // rcx
  const struct _ITEMID_CHILD **v23; // rax
  const struct _ITEMID_CHILD *v24; // rbx
  HKEY Key; // r13
  struct IBindCtx *v26; // r8
  __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // r9
  HKEY v30; // r9
  LPITEMIDLIST v31; // r13
  void *v32; // r10
  __int64 v33; // rax
  int v35; // [rsp+30h] [rbp-41h]
  int v36; // [rsp+34h] [rbp-3Dh]
  LPITEMIDLIST pv; // [rsp+40h] [rbp-31h]
  struct _ITEMIDLIST_RELATIVE *v39; // [rsp+48h] [rbp-29h]
  __int64 v40; // [rsp+50h] [rbp-21h] BYREF
  __int64 v41; // [rsp+58h] [rbp-19h] BYREF
  __int16 v42; // [rsp+60h] [rbp-11h]
  __int64 v43; // [rsp+68h] [rbp-9h]

  v8 = (CMenuSFToolbar *)((char *)this - 376);
  v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  v10 = v9;
  SubMenu = -2147023728;
  *a5 = 0LL;
  if ( v9 )
  {
    if ( (*((_BYTE *)v9 + 12) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v9, a3, a4, a5);
      if ( SubMenu < 0 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
        if ( !v12 )
        {
          v13 = (_QWORD *)*((_QWORD *)v10 + 3);
          v14 = v13 ? (const struct _ITEMID_CHILD *)*v13 : 0LL;
          v15 = CMenuSFToolbar::CallCB(v8, v14, 8u, (__int64)a4, (__int64)a5);
          SubMenu = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v35 = 1;
            if ( v15 )
            {
              SubMenu = -2147467259;
              v17 = (CMenuBand *)operator new(0x160uLL);
              v18 = v17 ? CMenuBand::CMenuBand(v17) : 0LL;
              v19 = (struct IShellMenu *)(((unsigned __int64)v18 + 112) & -(__int64)(v18 != 0LL));
              if ( v19 )
              {
                v20 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v20 )
                  v21 = *v20;
                else
                  v21 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(
                                     (CMenuSFToolbar *)((char *)this - 376),
                                     v21,
                                     8u,
                                     (__int64)&IID_IShellMenuCallback,
                                     (__int64)&v40) == 1 )
                {
                  v22 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v40 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                }
                v23 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v23 )
                  v24 = *v23;
                else
                  v24 = 0LL;
                v39 = v24;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v24);
                v36 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                pv = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v24);
                v41 = 0LL;
                SubMenu = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this - 20) + 40LL))(
                            *((_QWORD *)this - 20),
                            v24,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v41);
                if ( (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)this - 20), v39, v26, 536936448) == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v27 = 0LL;
                  v40 = 0LL;
                  v28 = v36 & 0xBFFFFFFF;
                  v35 = 0;
                }
                else
                {
                  v27 = v40;
                  v28 = v36;
                }
                v29 = *(unsigned int *)(*((_QWORD *)this + 5) + 244LL);
                if ( (_DWORD)v29 == -1 )
                  v29 = a2;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v19->lpVtbl->Initialize)(
                  v19,
                  v27,
                  0xFFFFFFFFLL,
                  v29,
                  v28);
                if ( v41 )
                {
                  v30 = Key;
                  v31 = pv;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPITEMIDLIST, HKEY, int))v19->lpVtbl->SetShellFolder)(
                              v19,
                              v41,
                              pv,
                              v30,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v19->lpVtbl->QueryInterface)(
                                v19,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                }
                else
                {
                  v31 = pv;
                }
                CoTaskMemFree(v31);
                CMenuToolbarBase::_SetMenuBand(this, v19);
                ((void (__fastcall *)(struct IShellMenu *))v19->lpVtbl->Release)(v19);
                if ( v40 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
                v16 = v35;
              }
            }
            v32 = *a5;
            if ( *a5 )
            {
              if ( v16 )
              {
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
                v32 = *a5;
              }
              v42 = 13;
              v43 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(v32, &CLSID_MenuBand, 17LL);
              v33 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v33 + 272) )
              {
                v42 = 0x4000;
                v43 = *(_QWORD *)(v33 + 272);
                IUnknown_Exec(*a5, &CLSID_MenuBand, 18LL);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v10);
  }
  return (unsigned int)SubMenu;
}
