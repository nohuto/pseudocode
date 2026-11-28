/*
 * XREFs of TestQueryData @ 0x1800838AC
 * Callers:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180020430 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180061604 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18006917C (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EEAAXXZ @ 0x1800CED00 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@@std@@EE.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDD68 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E06EC (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 * Callees:
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800D75EC (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

FARPROC __fastcall TestQueryData(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  FARPROC result; // rax
  HMODULE KernelBaseModuleHandle; // rax

  result = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
  if ( `TestQueryData'::`2'::s_pfnTestQueryData )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))result)(a1, a2, a3, a4);
  KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle();
  result = GetProcAddress(KernelBaseModuleHandle, "TestQueryData");
  `TestQueryData'::`2'::s_pfnTestQueryData = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))result)(a1, a2, a3, a4);
  return result;
}
