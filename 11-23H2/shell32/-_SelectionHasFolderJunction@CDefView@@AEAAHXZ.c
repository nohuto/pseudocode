/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18038379C
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18037E00C (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 * Callees:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800A0D04 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A2230 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A688 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x18036FDB4 (-IsFolderJunction@@YAHPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  unsigned int v2; // ebx
  int Selection; // eax
  unsigned int v4; // eax
  unsigned int v5; // edi
  struct IShellItemArray *v7; // [rsp+28h] [rbp-30h] BYREF
  struct IShellItem2 *v8; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 216) & 0x2000) != 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 141);
    SafeRelease<IShellItemArray>((__int64 *)this + 142);
  }
  Selection = CDefView::_GetSelection((void **)this, 1, &v7);
  if ( Selection < 0 )
  {
    if ( Selection == -2147023728 )
      return 0;
  }
  else
  {
    if ( (int)IShellItemArray_GetEstimatedCount(v7, &v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          if ( (int)IShellItemArray_GetItemAt(v7, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8) < 0 )
          {
            v2 = 1;
            break;
          }
          v2 = IsFolderJunction(v8);
          ((void (__fastcall *)(struct IShellItem2 *))v8->lpVtbl->Release)(v8);
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return v2;
}
