/*
 * XREFs of ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026C8D4
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x18026CDE8 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18058C318 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026DBF4 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExecuteQuery(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v6; // rcx
  int WindowsSearchCommandObj; // ebx
  void *v9; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF

  v9 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v6, &v9);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, const GUID *, const unsigned __int16 *))(*(_QWORD *)v9 + 56LL))(
                                v9,
                                &DBGUID_DEFAULT,
                                a1);
    if ( WindowsSearchCommandObj >= 0 )
      WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, _QWORD, _BYTE *, void **))(*(_QWORD *)v9 + 32LL))(
                                  v9,
                                  0LL,
                                  a2,
                                  0LL,
                                  v10,
                                  a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return (unsigned int)WindowsSearchCommandObj;
}
