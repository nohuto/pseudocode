/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z
 * Callees:
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?GetSearchOptionValue@@YAHK@Z
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

__int64 __fastcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *a2)
{
  int updated; // ebx
  __int64 v5; // r12
  struct ICompositionProcessor *v6; // rdx
  _BOOL8 v7; // rbx
  __int64 v8; // rcx
  enum PKA_FLAGS v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v14[2]; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
              *((_QWORD *)this + 7),
              a2,
              &v18);
  if ( updated >= 0 && v18 > 0 )
  {
    v5 = dword_18076B4E8[v18 - 1 + (unsigned __int64)(*((_DWORD *)this + 20) & 4)];
    if ( v18 != (_DWORD)v5 )
    {
      updated = CoCreateInstance(
                  &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                  0LL,
                  1u,
                  &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                  &ppv);
      if ( updated >= 0 )
      {
        v7 = (unsigned int)GetSearchOptionValue(3u) != 0;
        v17 = 0;
        if ( (_DWORD)v5 == 1 )
        {
          v11 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket((CScopeDialog *)((char *)this - 8), a2, &v17);
        }
        else
        {
          if ( (_DWORD)v5 != 2 )
          {
            if ( (_DWORD)v5 == 3 )
            {
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, _BOOL8, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          1LL,
                          2LL,
                          v7,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v14);
              if ( updated < 0 )
              {
                goto LABEL_40;
              }
              v10 = *((_QWORD *)this + 16);
              if ( v10 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v10 + 24LL))(
                            v10,
                            (char *)this - 8,
                            *(_QWORD *)v14);
                if ( updated < 0 )
                {
                  goto LABEL_33;
                }
              }
              updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                         + 104LL))(
                          *((_QWORD *)this + 18),
                          *(_QWORD *)v14,
                          &ppidl,
                          &v17);
              if ( updated )
              {
                goto LABEL_33;
              }
              v9 = PKA_DELETE;
            }
            else
            {
              if ( (_DWORD)v5 != 4 )
              {
LABEL_37:
                updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 7)
                                                                                         + 120LL))(
                            *((_QWORD *)this + 7),
                            a2,
                            (unsigned int)v5);
                if ( updated >= 0 )
                {
                  updated = CScopeDialog::_UpdateChildren(
                              (CScopeDialog *)((char *)this - 8),
                              (IUnknown *)a2,
                              *(_DWORD *)&GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v5 + 4]);
                  if ( updated >= 0 )
                  {
                    updated = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 8), v17);
                  }
                }
                goto LABEL_40;
              }
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, _BOOL8, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          2LL,
                          2LL,
                          v7,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v14);
              if ( updated < 0 )
              {
LABEL_40:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)updated;
              }
              v8 = *((_QWORD *)this + 16);
              if ( v8 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v8 + 24LL))(
                            v8,
                            (char *)this - 8,
                            *(_QWORD *)v14);
                if ( updated < 0 )
                {
                  goto LABEL_33;
                }
              }
              updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                         + 96LL))(
                          *((_QWORD *)this + 18),
                          *(_QWORD *)v14,
                          &ppidl,
                          &v17);
              if ( updated )
              {
                goto LABEL_33;
              }
              v9 = PKA_APPEND;
            }
            updated = CScopeDialog::_ModifyExclusion(
                        (CScopeDialog *)((char *)this - 8),
                        v9,
                        a2,
                        (struct IScopeItem *)ppidl);
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_33:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
            goto LABEL_36;
          }
          if ( (int)IsAutoList(a2, v6, v14) < 0 || !v14[0] || IsLibrary(a2) || (*((_BYTE *)this + 80) & 2) != 0 )
          {
            updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, _BOOL8, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                        ppv,
                        a2,
                        1LL,
                        2LL,
                        v7,
                        &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                        v14);
            if ( updated < 0 )
            {
              goto LABEL_40;
            }
            v12 = *((_QWORD *)this + 16);
            if ( !v12
              || (updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                              v12,
                              (char *)this - 8,
                              *(_QWORD *)v14),
                  updated >= 0) )
            {
              updated = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
              if ( updated >= 0 )
              {
                updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 96LL))(
                            *((_QWORD *)this + 18),
                            *(_QWORD *)v14,
                            0LL,
                            &v17);
              }
            }
            goto LABEL_33;
          }
          updated = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
          if ( updated < 0 )
          {
            goto LABEL_40;
          }
          updated = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 19,
                      ppidl);
          if ( updated < 0 )
          {
            CoTaskMemFree(ppidl);
            goto LABEL_40;
          }
          v11 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
        }
        updated = v11;
LABEL_36:
        if ( updated >= 0 )
        {
          goto LABEL_37;
        }
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)updated;
}
