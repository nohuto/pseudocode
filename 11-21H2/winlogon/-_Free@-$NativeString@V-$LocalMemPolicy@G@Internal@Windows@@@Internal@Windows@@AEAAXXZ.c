/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400016F4
 * Callers:
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x1400014C4 (-_InitializeFromRegistry@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005C6C (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x140005E60 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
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
