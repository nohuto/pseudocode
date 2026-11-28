/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E8728
 * Callers:
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803E8710 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803ECA80 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040C200 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18047C2F0 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804A8270 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804AE6E0 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804BD310 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804CDA30 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18064A310 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCompareRelIDs @ 0x1801DBB82 (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        ITEMIDLIST *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  struct _ITEMID_CHILD *v11; // r14
  struct _ITEMID_CHILD *v12; // r13
  int v13; // eax
  struct _ITEMID_CHILD *v14; // r15
  int v15; // eax
  HRESULT v16; // ebx
  int v17; // eax
  struct _ITEMID_CHILD *v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h]
  VARIANT var2; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v23[24]; // [rsp+70h] [rbp-9h] BYREF

  v20 = a2;
  v7 = -2147024809;
  if ( a3 && a4 && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) && !(unsigned int)ILIsEmpty(v8) )
  {
    if ( v9 == v10 )
      return 0;
    v11 = 0LL;
    v19 = 0LL;
    if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a3) )
    {
      v12 = (struct _ITEMID_CHILD *)a3;
    }
    else
    {
      v13 = SHILCloneFirst(a3, &v19);
      v11 = v19;
      v7 = v13;
      v12 = v19;
      if ( v13 < 0 )
        return v7;
    }
    v14 = 0LL;
    v19 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v19 = a4;
    }
    else
    {
      v15 = SHILCloneFirst((const ITEMIDLIST *)a4, &v19);
      v14 = v19;
      v7 = v15;
      if ( v15 < 0 )
      {
LABEL_30:
        CoTaskMemFree(v11);
        return v7;
      }
    }
    v7 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _BYTE *))a1->lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)v20,
           v23);
    if ( (v7 & 0x80000000) == 0 )
    {
      v16 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v16 = SHCoInitialize();
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v12,
             v23,
             &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      if ( ((int (__fastcall *)(struct IShellFolder2 *, struct _ITEMID_CHILD *, _BYTE *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v19,
             v23,
             &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v16 )
        CoUninitialize();
      v17 = VariantCompare(&var1, &var2);
      if ( v17 )
      {
        if ( v17 >= 0 )
          v7 = v17 > 0;
        else
          v7 = 0xFFFF;
      }
      else
      {
        v7 = ILCompareRelIDs((__int64)a1, &a3->mkid.cb, (unsigned __int16 *)a4, v20);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v14);
    goto LABEL_30;
  }
  return v7;
}
