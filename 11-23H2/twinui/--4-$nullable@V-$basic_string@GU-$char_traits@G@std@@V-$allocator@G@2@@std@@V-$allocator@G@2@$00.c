/*
 * XREFs of ??4?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1803E6E08
 * Callers:
 *     ??4?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803E6D54 (--4-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV.c)
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7810 (-MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18022813C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1803E8448 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::nullable<std::wstring,std::allocator<unsigned short>,1>::operator=(__int64 a1, __int64 a2)
{
  char v4; // cl
  __int64 v5; // rdx
  __int64 v6; // rdx
  void *Src[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  char v11; // [rsp+48h] [rbp-20h]

  std::wstring::wstring(Src);
  v4 = *(_BYTE *)(a2 + 40);
  v11 = *(_BYTE *)(a1 + 40);
  *(_BYTE *)(a1 + 40) = v4;
  if ( Src != (void **)(a1 + 8) )
  {
    std::wstring::_Swap_bx(Src, (void *)(a1 + 8));
    v5 = v9;
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v5;
    v6 = v10;
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v6;
  }
  std::wstring::_Tidy(Src, 1, 0LL);
  return a1;
}
