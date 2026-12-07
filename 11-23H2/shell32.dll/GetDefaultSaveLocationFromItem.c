/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callees:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  int DefaultSaveLocation; // ebx
  __int64 v6; // r8
  struct ILibraryDescription *v8; // [rsp+30h] [rbp-18h] BYREF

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
