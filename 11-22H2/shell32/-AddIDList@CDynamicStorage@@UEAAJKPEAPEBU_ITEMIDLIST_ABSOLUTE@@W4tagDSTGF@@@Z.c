/*
 * XREFs of ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x18049CC70
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18049CE60 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x18049D100 (-Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1801C782C (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 */

__int64 __fastcall CDynamicStorage::AddIDList(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int inserted; // ebx
  __int64 v9; // rdi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( !a3 || !a2 )
    return 2147942487LL;
  inserted = 0;
  v9 = 0LL;
  do
  {
    if ( (unsigned int)v9 >= a2 )
      break;
    inserted = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a3 + 8 * v9), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147991553LL, &pv);
      if ( inserted >= 0 )
      {
        inserted = CDynamicStorage::_InsertItem(
                     (HDPA *)(a1 - 8),
                     (const WCHAR *)pv,
                     (__int64 (__fastcall ***)(_QWORD, GUID *, LPWSTR *))ppv,
                     a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( inserted >= 0 );
  return (unsigned int)inserted;
}
