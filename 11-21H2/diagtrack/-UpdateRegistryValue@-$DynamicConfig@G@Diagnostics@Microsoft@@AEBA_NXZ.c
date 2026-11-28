/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6838
 * Callers:
 *     ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801C4CF0 (--0-$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAG@Z @ 0x1801C61B8 (-GetValueByInitType@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6438 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  bool v5; // cf
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  __int16 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::IsTestHookDynamicConfigAllowed(a1) )
    return 0;
  v2 = (_QWORD *)(a1 + 128);
  v3 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v7 = v2;
  v4 = (_QWORD *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 120) < 8uLL;
  *((_QWORD *)&v7 + 1) = v3;
  if ( !v5 )
    v4 = (_QWORD *)*v4;
  *((_QWORD *)&v8 + 1) = *(_QWORD *)(a1 + 112);
  *(_QWORD *)&v8 = v4;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v8, &v7, &v9) < 0 )
    return 0;
  *(_WORD *)(a1 + 162) = v9;
  return 1;
}
