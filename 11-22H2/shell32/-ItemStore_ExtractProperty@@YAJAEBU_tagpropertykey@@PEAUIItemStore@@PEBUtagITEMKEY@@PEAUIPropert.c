/*
 * XREFs of ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180491B70
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491FB8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1804905F8 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

__int64 __fastcall ItemStore_ExtractProperty(
        GUID *rguid1,
        struct IItemStore *a2,
        const struct tagITEMKEY *Data1,
        struct IPropertyStore *a4,
        struct IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        struct tagPROPVARIANT *a7)
{
  const struct tagITEMKEY *v8; // r13
  int v11; // ebx
  VARTYPE v12; // ax
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  void *ppvItem[2]; // [rsp+50h] [rbp-28h] BYREF

  v8 = Data1;
  pidl = a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)rguid1,
      &Shell32_ItemStore_ExtractProperty_Start,
      (__int64)Data1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  v11 = -2147467259;
  if ( !psfParent || !pidl )
    goto LABEL_16;
  Data1 = (const struct tagITEMKEY *)rguid1[1].Data1;
  if ( (_DWORD)Data1 == 10 && IsEqualGUID(rguid1, &PKEY_ItemNameDisplay.fmtid) )
    goto LABEL_9;
  if ( !(_DWORD)Data1 )
  {
    if ( !IsEqualGUID(rguid1, &PKEY_Folder_ColumnID_0) )
      goto LABEL_16;
LABEL_9:
    v11 = DisplayNameOfAsBSTR(psfParent, pidl, (__int64)Data1, &a7->bstrVal);
    if ( v11 >= 0 )
    {
      v12 = 8;
LABEL_15:
      a7->vt = v12;
      goto LABEL_30;
    }
    goto LABEL_16;
  }
  if ( (_DWORD)Data1 == 25 )
  {
    if ( IsEqualGUID(rguid1, &PKEY_SFGAOFlags.fmtid) )
    {
      lpVtbl = (struct IShellFolder2Vtbl *)psfParent->lpVtbl;
      LODWORD(v15) = 2130427903;
      v11 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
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
  }
LABEL_16:
  if ( a4 )
    v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct tagPROPVARIANT *))a4->lpVtbl->GetValue)(
            a4,
            rguid1,
            a7);
  if ( v11 < 0 )
  {
    if ( a2 && v8 )
    {
      if ( !psfParent )
        goto LABEL_30;
      if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             v8,
             psfParent,
             0LL,
             &GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
             &v15) < 0 )
      {
LABEL_25:
        Data1 = (const struct tagITEMKEY *)pidl;
        if ( pidl )
        {
          v11 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppvItem);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppvItem[0] + 80LL))(
                    ppvItem[0],
                    rguid1,
                    1LL);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, GUID *, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 40LL))(
                      v15,
                      rguid1,
                      a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem[0] + 16LL))(ppvItem[0]);
          }
        }
        goto LABEL_30;
      }
      v11 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
              v15,
              rguid1,
              2LL,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v11 >= 0 )
        goto LABEL_30;
    }
    if ( !psfParent )
      goto LABEL_30;
    goto LABEL_25;
  }
LABEL_30:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)rguid1,
      &Shell32_ItemStore_ExtractProperty_Stop,
      (__int64)Data1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  return (unsigned int)v11;
}
