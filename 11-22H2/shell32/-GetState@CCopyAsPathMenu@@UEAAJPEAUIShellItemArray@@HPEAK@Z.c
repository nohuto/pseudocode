/*
 * XREFs of ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1805DFD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1805E1B60 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 */

__int64 __fastcall CCopyAsPathMenu::GetState(
        CCopyAsPathMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !CCopyAsPathMenu::_IsNavigatedToRecycleBin((CCopyAsPathMenu *)((char *)this - 32)) )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             1LL,
             0x40000000LL,
             &v8);
      if ( v4 >= 0 && (v8 & 0x40000000) != 0 )
        *a4 = 0;
    }
  }
  return (unsigned int)v4;
}
