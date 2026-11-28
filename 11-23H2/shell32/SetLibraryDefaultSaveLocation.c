/*
 * XREFs of SetLibraryDefaultSaveLocation @ 0x180630A08
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180630828 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x18062F02C (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     SetLocationDefaultSaveProperty @ 0x180630BA8 (SetLocationDefaultSaveProperty.c)
 */

__int64 __fastcall SetLibraryDefaultSaveLocation(struct ILibraryDescription *a1, unsigned int a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)_IsValidSaveLocation(a1, v7, a2) )
      v5 = SetLocationDefaultSaveProperty(a2, a1, v7);
    else
      v5 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
