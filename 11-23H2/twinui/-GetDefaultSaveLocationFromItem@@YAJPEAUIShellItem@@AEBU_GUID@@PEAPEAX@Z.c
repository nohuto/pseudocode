/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180320560
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180326348 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032015C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ecx
  int DefaultSaveLocation; // ebx
  __int64 v6; // r8
  struct ILibraryDescription *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = (struct ILibraryDescription *)a2;
  *a3 = 0LL;
  DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))a1->lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v8);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, v8, v6, a3);
    (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)DefaultSaveLocation;
}
