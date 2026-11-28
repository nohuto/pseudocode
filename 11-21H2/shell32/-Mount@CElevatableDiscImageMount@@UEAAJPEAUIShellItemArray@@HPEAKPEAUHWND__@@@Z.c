/*
 * XREFs of ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A7FC (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 */

int __fastcall CElevatableDiscImageMount::Mount(
        CElevatableDiscImageMount *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4,
        HWND a5)
{
  int result; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 )
    *a4 = 0;
  result = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v9);
  if ( result >= 0 )
  {
    if ( !a3 || v9 == 1 && a4 )
      return MountDiscImages(a2, a3, a4, a5);
    else
      return -2147024809;
  }
  return result;
}
