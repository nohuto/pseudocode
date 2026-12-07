/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 * Callees:
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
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
  __int64 v11; // r15
  unsigned __int16 v12; // ax
  __int64 Descendent; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v25; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellFolder2 *ppv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  char v29[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  int v31[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v32[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( !*((_QWORD *)this + 38) )
  {
    v4 = StrToID((__int64)L"CategoryList");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent((__int64)this, v4);
  }
  v30 = *((_QWORD *)this + 38);
  v31[0] = 0;
  DirectUI::Element::StartDefer(v30, (__int64)v31);
  if ( (unsigned __int8)DirectUI::Element::HasChildren(*((_QWORD *)this + 38)) )
  {
    v5 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 38), (__int64)&Src);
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
          v11 = *(_QWORD *)&v10[2 * v8];
          if ( v11 )
          {
            v12 = StrToID((__int64)L"CPLink");
            Descendent = DirectUI::Element::FindDescendent(v11, v12);
            if ( Descendent )
            {
              if ( (int)CPL_GetCategoryOfPage(*(LPCITEMIDLIST *)(Descendent + 224), (enum tagCPCAT *)&v21) >= 0
                && v21 == *((_DWORD *)this + 70) )
              {
                break;
              }
            }
          }
          v8 = (unsigned int)(v8 + 1);
          v9 = *v7;
          if ( (unsigned int)v8 >= (*v7 & 0xFFFFFFFu) )
          {
            goto LABEL_16;
          }
        }
        *((_QWORD *)this + 39) = v11;
      }
    }
LABEL_16:
    if ( Src )
    {
      DirectUI::Value::Release((__int64)Src);
    }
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
               &v28);
        if ( !v5 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v28 + 24LL))(
                     v28,
                     1LL,
                     &v25,
                     v29) )
          {
            if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, (const ITEMIDLIST *)v25, 0, &v27) >= 0 )
            {
              v23 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *((_QWORD *)this + 44),
                          (__int64)L"NavPanelCategoryLink",
                          0LL,
                          *((_QWORD *)this + 38),
                          0LL,
                          (__int64)&v23) >= 0 )
              {
                v14 = StrToID((__int64)L"CPLink");
                v15 = DirectUI::Element::FindDescendent(v23, v14);
                v17 = v15;
                if ( v15
                  && (*(_DWORD *)(v15 + 216) = 1, (int)SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v18 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v25,
                              (struct _ITEMIDLIST_ABSOLUTE **)(v17 + 224)),
                      CoTaskMemFree(pv),
                      v18 >= 0)
                  && (int)DirectUI::Element::SetContentString(v17, (__int64)v27) >= 0
                  && (int)GetStringProperty(ppv, v25, &PKEY_Comment, v32, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc(v17, (__int64)v32) >= 0
                  && (int)DirectUI::Element::Add(*((_QWORD *)this + 38), v23) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(*(LPCITEMIDLIST *)(v17 + 224), (enum tagCPCAT *)&v21) >= 0
                    && v21 == *((_DWORD *)this + 70) )
                  {
                    *((_QWORD *)this + 39) = v23;
                  }
                  v19 = 0LL;
                  v23 = 0LL;
                }
                else
                {
                  v19 = v23;
                }
                if ( v19 )
                {
                  LOBYTE(v16) = 1;
                  DirectUI::Element::Destroy(v19, v16);
                }
              }
              CoTaskMemFree(v27);
            }
            CoTaskMemFree(v25);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          v5 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v5;
}
