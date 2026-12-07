/*
 * XREFs of ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCopyAsPathMenu::GetState(
        struct IUnknown **this,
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
    if ( !CCopyAsPathMenu::_IsNavigatedToRecycleBin(this - 4) )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             1LL,
             0x40000000LL,
             &v8);
      if ( v4 >= 0 && (v8 & 0x40000000) != 0 )
      {
        *a4 = 0;
      }
    }
  }
  return (unsigned int)v4;
}
