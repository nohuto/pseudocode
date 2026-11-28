/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140002B8C
 * Callers:
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002658 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x140002834 (-_InitializeFromRegistry@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140029414 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
