/*
 * XREFs of ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180291E50
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180299670 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall AdjustFolderType(const struct _GUID *a1, const unsigned __int16 *a2, __int64 a3, struct _GUID *a4)
{
  __int64 v5; // rax
  struct _GUID v6; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-40h] BYREF
  GUID v9; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v10; // [rsp+60h] [rbp-20h] BYREF

  *a4 = *a1;
  *(struct _GUID *)punk = *a1;
  v9 = FOLDERTYPEID_Invalid;
  if ( (int)_GetOrCreateFolderTypeDescription(
              (struct _GUID *)punk,
              &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
              (void **)ppunk) >= 0 )
  {
    while ( ((int (__fastcall *)(IUnknown *, struct _GUID *))ppunk[0]->lpVtbl[1].QueryInterface)(ppunk[0], &v10) >= 0 )
    {
      v6 = v10;
      if ( (int)_GetOrCreateFolderTypeDescription(&v6, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)punk) < 0 )
        break;
      IUnknown_Set(ppunk, punk[0]);
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, GUID *))ppunk[0]->lpVtbl[1].AddRef)(
      ppunk[0],
      L"SearchResults",
      &v9);
    ((void (__fastcall *)(IUnknown *))ppunk[0]->lpVtbl->Release)(ppunk[0]);
  }
  v5 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&v9.Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&v9.Data1 )
    v5 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)v9.Data4;
  if ( v5 )
    *a4 = v9;
}
