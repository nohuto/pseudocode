/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18029B8A8
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029C8F8 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18022988C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

__int64 __fastcall UpdateActiveToolIndex(void *a1, __int64 **a2, char a3, __int64 a4)
{
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rax
  void *v11[4]; // [rsp+20h] [rbp-58h] BYREF

  std::wstring::wstring(v11, a1);
  v7 = *a2;
  v8 = (__int64 *)(*a2)[1];
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( (int)std::wstring::compare((__int64)(v8 + 4), v11) >= 0 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  v9 = *a2;
  if ( v7 != *a2 )
  {
    if ( (int)std::wstring::compare((__int64)v11, v7 + 4) >= 0 )
      goto LABEL_10;
    v9 = *a2;
  }
  v7 = v9;
LABEL_10:
  std::wstring::_Tidy(v11, 1, 0LL);
  if ( v7 == *a2 )
  {
    if ( a3 )
      *(_DWORD *)(a4 + 28) = 1;
  }
  else
  {
    *(_DWORD *)(a4 + 28) = *((_DWORD *)v7 + 16);
  }
  return 0LL;
}
