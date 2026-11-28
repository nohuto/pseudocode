/*
 * XREFs of ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BC68
 * Callers:
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x18006BC44 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x180123F24 (-DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 * Callees:
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x18006BD94 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x18006C178 (-update_from_test_info@-$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800EC0D8 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<0>::complete(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rsi
  unsigned int v4; // ebp
  FARPROC ProcAddress; // rax
  struct TestInfo *v6; // rdx
  __int64 v7; // rcx
  HMODULE KernelBaseModuleHandle; // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h]

  v2 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  *(_DWORD *)(a1 + 24) |= 0x300u;
  v3 = *(_QWORD *)(a1 + 120);
  if ( v3 )
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    v4 = *(_DWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 120) = 0LL;
    ProcAddress = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
    if ( `TestQueryData'::`2'::s_pfnTestQueryData
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestQueryData"),
          (`TestQueryData'::`2'::s_pfnTestQueryData = (__int64)ProcAddress) != 0) )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD, _OWORD *))ProcAddress)(v3, 2LL, v4, v9) )
      {
        tip::details::test_common_data<0>::update_from_test_info(a1, v9);
        tip::details::test_common_data<0>::evaluate_and_report(v7, v10);
      }
    }
    tip::details::TestInfoDelete((tip::details *)v9, v6);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
