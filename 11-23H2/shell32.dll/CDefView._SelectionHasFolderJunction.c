/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      return 0;
    }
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
          {
            break;
          }
          v4 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return v2;
}
