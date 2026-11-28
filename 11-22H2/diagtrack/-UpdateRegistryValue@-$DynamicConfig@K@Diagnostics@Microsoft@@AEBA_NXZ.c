/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800443F0
 * Callers:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180043E80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180044498 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // cf
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  if ( !(unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed() )
    return 0;
  v2 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 128) < 8uLL;
  v4 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)&v8 = v2;
  v5 = a1 + 104;
  *((_QWORD *)&v8 + 1) = v4;
  if ( !v3 )
    v5 = *(_QWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v6;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v9, &v8, &v10) < 0 )
    return 0;
  *(_DWORD *)(a1 + 172) = v10;
  return 1;
}
