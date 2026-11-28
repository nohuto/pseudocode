/*
 * XREFs of ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1804CFC1C
 * Callers:
 *     ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804CD9D0 (-CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180025C80 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetSelectionFromSite @ 0x1801A39A0 (GetSelectionFromSite.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF9D0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::_InvokeItem(IUnknown **this, struct IDataObject *a2)
{
  struct _ITEMID_CHILD *v2; // rdi
  int CommandFromItemID; // ebx
  const void *v5; // rcx
  int v6; // eax
  IUnknown *v7; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  struct _ITEMID_CHILD *v10; // [rsp+28h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  CommandFromItemID = -2147024809;
  if ( a2 )
  {
    CommandFromItemID = SHGetItemArrayFromDataObj(a2, &v11, (struct _IDA **)&punk);
    if ( CommandFromItemID >= 0 )
    {
      if ( LODWORD(punk->lpVtbl) == 1 )
      {
        v6 = SHILCloneFirst((const ITEMIDLIST *)((char *)punk + LODWORD(punk[1].lpVtbl)), &v10);
        v2 = v10;
        CommandFromItemID = v6;
      }
      else
      {
        CommandFromItemID = -2147024809;
      }
      ReleaseStgMediumHGLOBAL(v5, &v11);
    }
  }
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          (CCommandFolder *)this,
                          v2,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          (void **)&punk);
    if ( CommandFromItemID >= 0 )
    {
      v7 = this[4];
      v10 = 0LL;
      CommandFromItemID = GetSelectionFromSite(v7, &v10);
      if ( (int)(CommandFromItemID + 0x80000000) < 0 || CommandFromItemID == -2147023728 )
      {
        IUnknown_SetSite(punk, this[4]);
        CommandFromItemID = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD))punk->lpVtbl[2].Release)(
                              punk,
                              v10,
                              0LL);
        IUnknown_SetSite(punk, 0LL);
      }
      SafeRelease<IShellItemArray>((__int64 *)&v10);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    CoTaskMemFree(v2);
  }
  return (unsigned int)CommandFromItemID;
}
