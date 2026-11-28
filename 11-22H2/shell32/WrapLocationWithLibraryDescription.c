/*
 * XREFs of WrapLocationWithLibraryDescription @ 0x180646C64
 * Callers:
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x1806282D0 (-_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetIncludeNonFileSystemLocationsInLibrary@@YAJPEAUIUnknown@@H@Z @ 0x180646AB4 (-SetIncludeNonFileSystemLocationsInLibrary@@YAJPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall WrapLocationWithLibraryDescription(__int64 a1, _QWORD *a2)
{
  int Instance; // ebx
  struct IUnknown *v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryDescription,
               0LL,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               (void **)&v6);
  if ( Instance >= 0 )
  {
    Instance = SetIncludeNonFileSystemLocationsInLibrary(v6);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v6->lpVtbl[5].AddRef)(v6, a1);
      if ( Instance >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 144LL))(a1, v7) < 0
          || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, _BYTE *))v6->lpVtbl[2].Release)(v6, v7),
              Instance >= 0) )
        {
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v6->lpVtbl->QueryInterface)(
                       v6,
                       &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                       a2);
        }
      }
    }
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)Instance;
}
