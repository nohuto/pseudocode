/*
 * XREFs of ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180258984
 * Callers:
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804CBC54 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsPathUnderRecycleBin(struct IRecycleBinManager *a1, const unsigned __int16 *a2, int *a3)
{
  int v5; // ebx
  HRESULT v6; // edi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0;
  ppv = 0LL;
  v6 = 0;
  if ( a1
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv),
        v6 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv),
        a1 = (struct IRecycleBinManager *)ppv,
        v6 >= 0) )
  {
    LOBYTE(v5) = (*(unsigned int (__fastcall **)(struct IRecycleBinManager *, const unsigned __int16 *, _QWORD))(*(_QWORD *)a1 + 112LL))(
                   a1,
                   a2,
                   0LL) == 0;
    *a3 = v5;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
