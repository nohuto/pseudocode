/*
 * XREFs of ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CElevatableDiscImageMount::Mount(
        CElevatableDiscImageMount *this,
        struct IShellItem *a2,
        int a3,
        unsigned int *a4,
        HWND a5)
{
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  result = ((__int64 (__fastcall *)(struct IShellItem *, int *))a2->lpVtbl->Compare)(a2, &v9);
  if ( (int)result >= 0 )
  {
    if ( !a3 || v9 == 1 && a4 )
    {
      return MountDiscImages(a2, a3, a4, a5);
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
