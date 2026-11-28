/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180396CD0
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180395260 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800FCAB8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180165452 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802300BC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  int v7; // ebx
  _DWORD *Children; // rax
  _DWORD *v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  _DWORD *v12; // r15
  DirectUI::Element *v13; // r15
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  LPCITEMIDLIST *v18; // rsi
  int v19; // ebx
  DirectUI::Element *v20; // rcx
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v24; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v26; // [rsp+50h] [rbp-B0h] BYREF
  IShellFolder *psf; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  char v30[8]; // [rsp+70h] [rbp-90h] BYREF
  DirectUI::Element *v31; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v32[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v33[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( !v4 )
  {
    v5 = StrToID(L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    *((_QWORD *)this + 38) = Descendent;
    v4 = Descendent;
  }
  v31 = v4;
  v32[0] = 0;
  DirectUI::Element::StartDefer(v4, v32);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 38)) )
  {
    v7 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 38), &Src);
    v9 = Children;
    if ( Children )
    {
      v10 = 0LL;
      v11 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v12 = (v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v9 + 1) : v9 + 2;
          v13 = *(DirectUI::Element **)&v12[2 * v10];
          if ( v13 )
          {
            v14 = StrToID(L"CPLink");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            if ( v15 )
            {
              if ( (int)CPL_GetCategoryOfPage(*((LPCITEMIDLIST *)v15 + 28), (enum tagCPCAT *)&v22) >= 0
                && v22 == *((_DWORD *)this + 70) )
              {
                break;
              }
            }
          }
          v10 = (unsigned int)(v10 + 1);
          v11 = *v9;
          if ( (unsigned int)v10 >= (*v9 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_QWORD *)this + 39) = v13;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release(Src);
  }
  else
  {
    Src = 0LL;
    v7 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&psf, 0LL);
    if ( v7 >= 0 )
    {
      v7 = SHILCloneParent(a2, &Src);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psf->lpVtbl->EnumObjects)(
               psf,
               0LL,
               32LL,
               &v29);
        if ( !v7 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v29 + 24LL))(
                     v29,
                     1LL,
                     &v26,
                     v30) )
          {
            if ( (int)DisplayNameOfAsString(psf, v26, 0, &v28) >= 0 )
            {
              v24 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *((DirectUI::DUIXmlParser **)this + 44),
                          L"NavPanelCategoryLink",
                          0LL,
                          *((struct DirectUI::Element **)this + 38),
                          0LL,
                          &v24) >= 0 )
              {
                v16 = StrToID(L"CPLink");
                v17 = DirectUI::Element::FindDescendent(v24, v16);
                v18 = (LPCITEMIDLIST *)v17;
                if ( v17
                  && (*((_DWORD *)v17 + 54) = 1, (int)SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v19 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v26,
                              (struct _ITEMIDLIST_ABSOLUTE **)v18 + 28),
                      CoTaskMemFree(pv),
                      v19 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v18, v28) >= 0
                  && (int)GetStringProperty((struct IShellFolder2 *)psf, v26, &PKEY_Comment, v33, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v18, v33) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 38), v24) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v18[28], (enum tagCPCAT *)&v22) >= 0 && v22 == *((_DWORD *)this + 70) )
                    *((_QWORD *)this + 39) = v24;
                  v20 = 0LL;
                  v24 = 0LL;
                }
                else
                {
                  v20 = v24;
                }
                if ( v20 )
                  DirectUI::Element::Destroy(v20, 1);
              }
              CoTaskMemFree(v28);
            }
            CoTaskMemFree(v26);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          v7 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
  return (unsigned int)v7;
}
