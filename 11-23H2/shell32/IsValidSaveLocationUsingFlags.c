/*
 * XREFs of IsValidSaveLocationUsingFlags @ 0x18062FF60
 * Callers:
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x18062F02C (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x180632B6C (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CanEnumerateItem @ 0x18062F114 (CanEnumerateItem.c)
 *     CanWriteToFolderItem @ 0x18062F1E4 (CanWriteToFolderItem.c)
 */

__int64 __fastcall IsValidSaveLocationUsingFlags(struct IShellItem *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2144927230;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 537133064LL, &v7) >= 0
         && (v7 & 0x20000008) == 0x20000008 )
  {
    v4 = -2144927229;
    if ( (v7 & 0x40000) == 0 )
    {
      v4 = -2144927228;
      if ( (unsigned int)CanEnumerateItem((__int64)a1) )
      {
        v4 = 0;
        if ( a2 == 2 && !(unsigned int)CanWriteToFolderItem(a1) )
          return (unsigned int)-2144927229;
      }
    }
  }
  return v4;
}
