/*
 * XREFs of ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x18033794C
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337490 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::_GetLibraryDataObject(
        CUsersLibrariesDropTarget *this,
        struct IShellItem *a2,
        struct IDataObject *a3,
        struct IDataObject **a4)
{
  __int64 v7; // r8
  int Related; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2,
         0x400000LL,
         v12) )
  {
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v7,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  0LL,
                  &BHID_DataObject,
                  &GUID_0000010e_0000_0000_c000_000000000046,
                  &v10);
      if ( Related >= 0 )
      {
        Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDataObject **))v10)(
                    v10,
                    &GUID_0000010e_0000_0000_c000_000000000046,
                    a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return ((unsigned int (__fastcall *)(struct IDataObject *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a4);
  }
  return (unsigned int)Related;
}
