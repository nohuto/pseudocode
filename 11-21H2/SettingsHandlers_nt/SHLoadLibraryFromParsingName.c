/*
 * XREFs of SHLoadLibraryFromParsingName @ 0x1801493DC
 * Callers:
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801489AC (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadLibraryFromParsingName(const WCHAR *a1, __int64 a2, void *a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  void *v6; // rsi
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF
  void *v9; // [rsp+58h] [rbp+20h] BYREF

  ppv = a3;
  *a4 = 0LL;
  v5 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    *a4 = 0LL;
    v5 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v6, 2LL);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))ppv)(
               ppv,
               &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
               a4);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
