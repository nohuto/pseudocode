/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 *     SHBindToObject
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        const struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v8; // ebx
  const struct _IDA *v9; // rdi
  __int64 v10; // rsi
  const ITEMIDLIST *IDListPtr; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = SHGetItemArrayFromDataObj(a1, &v16, (struct _IDA **)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (const struct _IDA *)psfRoot;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v8 = CTLocalAllocPolicy::Alloc((void *)lpVtbl_low, 64, 24 * lpVtbl_low, (void **)a3);
        if ( v8 >= 0 )
        {
          v8 = SHBindToObject(
                 0LL,
                 (LPCITEMIDLIST)((char *)v9 + v9->aoffset[0]),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&psfRoot);
          if ( v8 < 0 )
          {
            goto LABEL_13;
          }
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= v9->cidl )
            {
              break;
            }
            IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v9, v10);
            v8 = SHBindToFolderIDListParentEx(
                   psfRoot,
                   IDListPtr,
                   0LL,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &ppv,
                   &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     ppidlLast,
                     a2,
                     &(*a3)[v10]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_13:
            FreeVariantArray((HLOCAL *)a3, v9->cidl);
            *a3 = 0LL;
          }
          else
          {
            *a4 = v9->cidl;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    ReleaseStgMediumHGLOBAL((const void *)lpVtbl_low, &v16);
  }
  return (unsigned int)v8;
}
