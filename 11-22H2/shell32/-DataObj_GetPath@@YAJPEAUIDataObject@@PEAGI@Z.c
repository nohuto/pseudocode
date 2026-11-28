/*
 * XREFs of ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802B78E0
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A657C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035BA60 (-Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019D130 (DragQueryFileAorW.c)
 */

__int64 __fastcall DataObj_GetPath(struct IDataObject *a1, CHAR *a2, unsigned int a3)
{
  signed int v5; // ebx
  __int16 v7; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+44h] [rbp-44h]
  int v11; // [rsp+48h] [rbp-40h]
  STGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF

  *(_WORD *)a2 = 0;
  v7 = 15;
  v8 = 0LL;
  v10 = -1;
  v9 = 1;
  v11 = 1;
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, &v7, &v12);
  if ( v5 >= 0 )
  {
    v5 = (unsigned int)DragQueryFileAorW(v12.hBitmap, 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
    ReleaseStgMedium(&v12);
  }
  return (unsigned int)v5;
}
