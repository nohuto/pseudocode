/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18038B08C
 * Callers:
 *     BBPurgeAll @ 0x18038B19C (BBPurgeAll.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800240F0 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  __int64 (__fastcall *v4)(struct IRecycle *, __int64, __int64 *); // rbx
  HRESULT v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  PCWSTR pszPath[2]; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v5 = v4(a1, 64LL, &v10);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    *(_OWORD *)pszPath = 0LL;
    v9 = 0;
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int128 *, int *))(*(_QWORD *)v10 + 24LL))(
           v10,
           1LL,
           &v7,
           &v9)
      || v9 != 1 )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = SHCreateItemFromParsingName(pszPath[1], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
    }
    UnInitDeletedItem((LPVOID *)&v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}
