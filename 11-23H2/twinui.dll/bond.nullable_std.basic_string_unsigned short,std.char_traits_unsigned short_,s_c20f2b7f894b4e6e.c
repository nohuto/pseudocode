/*
 * XREFs of ??4?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ??4?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::nullable<std::wstring,std::allocator<unsigned short>,1>::operator=(__int64 a1, __int64 a2)
{
  char v4; // cl
  __int64 v5; // rdx
  __int64 v6; // rdx
  const void *Src[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  char v11; // [rsp+48h] [rbp-20h]

  std::wstring::wstring(Src, (_QWORD *)(a2 + 8));
  v4 = *(_BYTE *)(a2 + 40);
  v11 = *(_BYTE *)(a1 + 40);
  *(_BYTE *)(a1 + 40) = v4;
  if ( Src != (const void **)(a1 + 8) )
  {
    std::wstring::_Swap_bx((char *)Src, (__int64 *)(a1 + 8));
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
