/*
 * XREFs of GetRealDisplayName @ 0x18062F90C
 * Callers:
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18061EC50 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18061ECA0 (-GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x180632010 (CreateLibraryFromLocationAsync.c)
 * Callees:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18006124C (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRealDisplayName(struct IShellItem *a1, _QWORD *a2)
{
  int RealLocation; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  RealLocation = GetRealLocation(a1, &v5);
  if ( RealLocation >= 0 )
  {
    RealLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, _QWORD *))v5->lpVtbl->GetDisplayName)(
                     v5,
                     0LL,
                     a2);
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)RealLocation;
}
