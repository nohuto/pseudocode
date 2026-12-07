/*
 * XREFs of ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     __security_check_cookie
 */

__int64 __fastcall UpdateActiveToolIndex(char *a1, __int64 **a2, char a3, __int64 a4)
{
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  const void *v13[4]; // [rsp+20h] [rbp-58h] BYREF

  std::wstring::wstring((__int64 *)v13, a1);
  v7 = *a2;
  v8 = (__int64 *)(*a2)[1];
  while ( !*((_BYTE *)v8 + 25) )
  {
    LOBYTE(v9) = std::wstring::compare(v8 + 4, (__int64)v13);
    if ( v9 >= 0 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  v10 = *a2;
  if ( v7 != *a2 )
  {
    LOBYTE(v11) = std::wstring::compare(v13, (__int64)(v7 + 4));
    if ( v11 >= 0 )
    {
      goto LABEL_10;
    }
    v10 = *a2;
  }
  v7 = v10;
LABEL_10:
  std::wstring::_Tidy(v13, 1, 0LL);
  if ( v7 == *a2 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a4 + 28) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a4 + 28) = *((_DWORD *)v7 + 16);
  }
  return 0LL;
}
