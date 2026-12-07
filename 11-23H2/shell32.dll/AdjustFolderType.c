/*
 * XREFs of ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     CreateSearchOnAnyFolder
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

void __fastcall AdjustFolderType(const struct _GUID *a1, const unsigned __int16 *a2, __int64 a3, struct _GUID *a4)
{
  struct _GUID v5; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-40h] BYREF
  GUID v8; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v9; // [rsp+60h] [rbp-20h] BYREF

  *a4 = *a1;
  *(struct _GUID *)punk = *a1;
  v8 = FOLDERTYPEID_Invalid;
  if ( (int)_GetOrCreateFolderTypeDescription(
              (struct _GUID *)punk,
              &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
              (void **)ppunk) >= 0 )
  {
    while ( ((int (__fastcall *)(IUnknown *, struct _GUID *))ppunk[0]->lpVtbl[1].QueryInterface)(ppunk[0], &v9) >= 0 )
    {
      v5 = v9;
      if ( (int)_GetOrCreateFolderTypeDescription(&v5, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)punk) < 0 )
      {
        break;
      }
      IUnknown_Set(ppunk, punk[0]);
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, GUID *))ppunk[0]->lpVtbl[1].AddRef)(
      ppunk[0],
      L"SearchResults",
      &v8);
    ((void (__fastcall *)(IUnknown *))ppunk[0]->lpVtbl->Release)(ppunk[0]);
  }
  if ( !IsEqualGUID(&FOLDERTYPEID_Invalid, &v8) )
  {
    *a4 = v8;
  }
}
