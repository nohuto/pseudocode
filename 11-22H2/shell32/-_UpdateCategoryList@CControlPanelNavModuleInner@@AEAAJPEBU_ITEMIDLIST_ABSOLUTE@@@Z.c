/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180417C0C
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180416010 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800A6814 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A46F2 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DEBC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1803B17B8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  unsigned __int16 v4; // ax
  int v5; // ebx
  _DWORD *Children; // rax
  _DWORD *v7; // rsi
  __int64 v8; // r14
  int v9; // ecx
  _DWORD *v10; // r15
  DirectUI::Element *v11; // r15
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  LPCITEMIDLIST *v16; // rsi
  int v17; // ebx
  DirectUI::Element *v18; // rcx
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v24; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellFolder2 *ppv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  char v28[8]; // [rsp+70h] [rbp-90h] BYREF
  DirectUI::Element *v29; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v30[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v31[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !*((_QWORD *)this + 38) )
  {
    v4 = StrToID(L"CategoryList");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v4);
  }
  v29 = (DirectUI::Element *)*((_QWORD *)this + 38);
  v30[0] = 0;
  DirectUI::Element::StartDefer(v29, v30);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 38)) )
  {
    v5 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 38), &Src);
    v7 = Children;
    if ( Children )
    {
      v8 = 0LL;
      v9 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v10 = (v9 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v7 + 1) : v7 + 2;
          v11 = *(DirectUI::Element **)&v10[2 * v8];
          if ( v11 )
          {
            v12 = StrToID(L"CPLink");
            Descendent = DirectUI::Element::FindDescendent(v11, v12);
            if ( Descendent )
            {
              if ( (int)CPL_GetCategoryOfPage(*((LPCITEMIDLIST *)Descendent + 28), (enum tagCPCAT *)&v20) >= 0
                && v20 == *((_DWORD *)this + 70) )
              {
                break;
              }
            }
          }
          v8 = (unsigned int)(v8 + 1);
          v9 = *v7;
          if ( (unsigned int)v8 >= (*v7 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_QWORD *)this + 39) = v11;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release(Src);
  }
  else
  {
    Src = 0LL;
    v5 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHILCloneParent(a2, &Src);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
               ppv,
               0LL,
               32LL,
               &v27);
        if ( !v5 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v27 + 24LL))(
                     v27,
                     1LL,
                     &v24,
                     v28) )
          {
            if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, (const ITEMIDLIST *)v24, 0, &v26) >= 0 )
            {
              v22 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *((DirectUI::DUIXmlParser **)this + 44),
                          L"NavPanelCategoryLink",
                          0LL,
                          *((struct DirectUI::Element **)this + 38),
                          0LL,
                          &v22) >= 0 )
              {
                v14 = StrToID(L"CPLink");
                v15 = DirectUI::Element::FindDescendent(v22, v14);
                v16 = (LPCITEMIDLIST *)v15;
                if ( v15
                  && (*((_DWORD *)v15 + 54) = 1, (int)SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v17 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v24,
                              (struct _ITEMIDLIST_ABSOLUTE **)v16 + 28),
                      CoTaskMemFree(pv),
                      v17 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v16, v26) >= 0
                  && (int)GetStringProperty(ppv, v24, &PKEY_Comment, v31, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v16, v31) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 38), v22) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v16[28], (enum tagCPCAT *)&v20) >= 0 && v20 == *((_DWORD *)this + 70) )
                    *((_QWORD *)this + 39) = v22;
                  v18 = 0LL;
                  v22 = 0LL;
                }
                else
                {
                  v18 = v22;
                }
                if ( v18 )
                  DirectUI::Element::Destroy(v18, 1);
              }
              CoTaskMemFree(v26);
            }
            CoTaskMemFree(v24);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          v5 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
  return (unsigned int)v5;
}
