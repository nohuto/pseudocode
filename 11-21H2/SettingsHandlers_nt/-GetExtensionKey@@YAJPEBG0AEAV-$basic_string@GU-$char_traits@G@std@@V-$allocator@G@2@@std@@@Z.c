/*
 * XREFs of ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180228620
 * Callers:
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x1802276C0 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180228788 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004C250 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800CAE80 (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, __int16 *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int16 v8; // r9
  unsigned __int64 v9; // rcx
  char **v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  char *Src[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-40h]
  unsigned __int64 v16; // [rsp+38h] [rbp-38h]
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]

  std::wstring::assign((char **)a3, (void *)&pszDefault, 0LL);
  v15 = 0LL;
  v5 = 7LL;
  v16 = 7LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (void *)L"\\", 1uLL);
  v8 = *a2;
  v9 = v15;
  if ( v15 >= v16 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
      (const void **)Src,
      v6,
      v7,
      v8);
  }
  else
  {
    ++v15;
    v10 = Src;
    if ( v16 >= 8 )
      v10 = (char **)Src[0];
    *((_WORD *)v10 + v9) = v8;
    *((_WORD *)v10 + v9 + 1) = 0;
  }
  *(_QWORD *)&v18 = 0LL;
  *((_QWORD *)&v18 + 1) = 7LL;
  LOWORD(v17) = 0;
  std::wstring::assign(
    (char **)&v17,
    (void *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
    0x4BuLL);
  if ( (__int128 *)a3 == &v17 )
  {
    v5 = *((_QWORD *)&v18 + 1);
  }
  else
  {
    v12 = *(_QWORD *)(a3 + 24);
    if ( v12 >= 8 )
      std::_Deallocate<16,0>(*(char **)a3, 2 * v12 + 2);
    *(_OWORD *)a3 = v17;
    *(_OWORD *)(a3 + 16) = v18;
    LOWORD(v17) = 0;
  }
  if ( v5 >= 8 )
    std::_Deallocate<16,0>((char *)v17, 2 * v5 + 2);
  std::wstring::append((const void **)a3, Src, v11);
  if ( v16 >= 8 )
    std::_Deallocate<16,0>(Src[0], 2 * v16 + 2);
  return 0LL;
}
