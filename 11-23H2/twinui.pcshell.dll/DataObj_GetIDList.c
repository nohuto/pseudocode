/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEFAU_ITEMIDLIST@@@Z
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, struct _ITEMIDLIST **a3)
{
  char v4; // si
  signed int Path; // ebx
  __int64 v7; // rdx
  const void *v8; // rcx
  struct _ITEMIDLIST *v9; // rax
  const ITEMIDLIST *v10; // rdx
  void *v11; // r8
  const CHAR *DataOfType; // rax
  struct _IDA *v14; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST *v15; // [rsp+38h] [rbp-C8h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Path = -2147024809;
  if ( !a1 )
  {
    return (unsigned int)Path;
  }
  _InitClipboardFormats();
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(a1, v7, &v16, &v14);
  if ( Path >= 0 )
  {
    if ( (v4 & 8) == 0 || v14->cidl == 1 )
    {
      if ( v14->cidl )
      {
        v9 = ILCombine((LPCITEMIDLIST)((char *)v14 + v14->aoffset[0]), (LPCITEMIDLIST)((char *)v14 + v14[1].cidl));
      }
      else
      {
        v9 = 0LL;
      }
      *a3 = v9;
      Path = v9 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      Path = -2147467259;
    }
    goto LABEL_16;
  }
  if ( (v4 & 2) != 0
    || (Path = DataObj_GetPath(a1, pszName), Path < 0)
    || (v4 |= 4u, Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL), Path < 0) )
  {
    if ( (v4 & 4) != 0 )
    {
      return (unsigned int)Path;
    }
    DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &v16);
    if ( !DataOfType )
    {
      goto LABEL_17;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
LABEL_16:
    ReleaseStgMediumHGLOBAL(v8, &v16);
LABEL_17:
    if ( Path < 0 )
    {
      return (unsigned int)Path;
    }
  }
  if ( (v4 & 1) != 0 && (int)SHGetUIObjectFromFullPIDL(*a3, v10, v11, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct _IDA *, struct _ITEMIDLIST **))(*(_QWORD *)v14 + 32LL))(v14, &v15) >= 0 && v15 )
    {
      ILFree(*a3);
      *a3 = v15;
    }
    (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Path;
}
