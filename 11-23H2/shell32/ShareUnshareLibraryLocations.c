/*
 * XREFs of ShareUnshareLibraryLocations @ 0x180630C84
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x18062EB64 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShareUnshareLibraryLocations(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 56LL))(a4, &v11);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      v7 = STORAGE_SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v10);
      if ( v7 >= 0 )
      {
        v7 = SHCoCreateInstance(
               0LL,
               &CLSID_SharingConfigurationManager,
               0LL,
               &GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
               &ppv);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, int))(*(_QWORD *)ppv + 72LL))(
                 ppv,
                 0LL,
                 v10,
                 a4,
                 a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return (unsigned int)v7;
}
