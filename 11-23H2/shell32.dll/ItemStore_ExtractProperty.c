/*
 * XREFs of ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHCreateItemWithParent
 */

__int64 __fastcall ItemStore_ExtractProperty(
        struct _tagpropertykey *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *pid,
        struct IPropertyStore *a4,
        IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        struct tagPROPVARIANT *a7)
{
  const struct tagITEMKEY *v8; // r13
  int v11; // ebx
  VARTYPE v12; // ax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvItem; // [rsp+50h] [rbp-28h] BYREF

  v8 = pid;
  pidl = a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_ItemStore_ExtractProperty_Start,
      (__int64)pid,
      1u,
      &ppvItem);
  }
  v11 = -2147467259;
  if ( !psfParent || !pidl )
  {
    goto LABEL_16;
  }
  pid = (const struct tagITEMKEY *)a1->pid;
  if ( (_DWORD)pid == 10 && IsEqualGUID(a1, &PKEY_ItemNameDisplay) )
  {
    goto LABEL_9;
  }
  if ( !(_DWORD)pid )
  {
    if ( !IsEqualGUID(a1, PKEY_Folder_ColumnID_0) )
    {
      goto LABEL_16;
    }
LABEL_9:
    v11 = DisplayNameOfAsBSTR(psfParent, pidl, (__int64)pid, &a7->bstrVal);
    if ( v11 >= 0 )
    {
      v12 = 8;
LABEL_15:
      a7->vt = v12;
      goto LABEL_30;
    }
    goto LABEL_16;
  }
  if ( (_DWORD)pid == 25 && IsEqualGUID(a1, &PKEY_SFGAOFlags) )
  {
    lpVtbl = psfParent->lpVtbl;
    LODWORD(v15) = 2130427903;
    v11 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
            psfParent,
            1LL,
            &pidl,
            &v15);
    if ( v11 >= 0 )
    {
      v11 = 0;
      a7->lVal = v15 & 0x7EFBBFFF;
      v12 = 19;
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( a4 )
  {
    v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, struct tagPROPVARIANT *))a4->lpVtbl->GetValue)(
            a4,
            a1,
            a7);
  }
  if ( v11 < 0 )
  {
    if ( a2 && v8 )
    {
      if ( !psfParent )
      {
        goto LABEL_30;
      }
      if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             v8,
             psfParent,
             0LL,
             &GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
             &v15) < 0 )
      {
LABEL_25:
        pid = (const struct tagITEMKEY *)pidl;
        if ( pidl )
        {
          v11 = SHCreateItemWithParent(
                  0LL,
                  psfParent,
                  pidl,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (void **)&ppvItem);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(ULONGLONG, struct _tagpropertykey *, __int64))(*(_QWORD *)ppvItem.Ptr + 80LL))(
                    ppvItem.Ptr,
                    a1,
                    1LL);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
                      v15,
                      a1,
                      a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppvItem.Ptr + 16LL))(ppvItem.Ptr);
          }
        }
        goto LABEL_30;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
              v15,
              a1,
              2LL,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v11 >= 0 )
      {
        goto LABEL_30;
      }
    }
    if ( !psfParent )
    {
      goto LABEL_30;
    }
    goto LABEL_25;
  }
LABEL_30:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_ItemStore_ExtractProperty_Stop,
      (__int64)pid,
      1u,
      &ppvItem);
  }
  return (unsigned int)v11;
}
