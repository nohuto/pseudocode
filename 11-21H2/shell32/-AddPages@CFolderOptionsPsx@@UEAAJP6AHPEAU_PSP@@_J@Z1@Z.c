/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18054B140
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18054B3A0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rdi
  LSTATUS String; // ebx
  unsigned int v8; // r14d
  RESTRICTIONS *v9; // rdi
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // r15
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-D0h] BYREF
  IID rclsid; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    String = 0;
LABEL_6:
    if ( !*((_QWORD *)this + 5) )
      IUnknown_QueryService(
        *((IUnknown **)this + 3),
        &IID_IShellBrowser,
        &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
        (void **)this + 5);
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    v8 = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.dwSize = 104;
    v9 = (RESTRICTIONS *)&unk_180754C58;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.lParam = (LPARAM)this;
    do
    {
      if ( !SHRestricted(*(v9 - 2)) && (!*(_QWORD *)v9 || (*(unsigned int (**)(void))v9)()) )
      {
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)*((_QWORD *)v9 - 3);
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)v9 - 2);
        v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v11 = v10;
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 8);
          if ( !a2(v10, a3) )
          {
            DestroyPropertySheetPage(v11);
            CFolderOptionsPsx::Release(this);
          }
        }
      }
      ++v8;
      v9 += 8;
    }
    while ( v8 < 3 );
    return (unsigned int)String;
  }
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalFolderSettings",
             2u,
             v15,
             0x27u);
  if ( String >= 0 )
  {
    if ( !(unsigned int)GUIDFromStringW(v15, &rclsid) )
      return (unsigned int)-2147467259;
    String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, ppv);
    if ( String >= 0 )
      goto LABEL_6;
  }
  return (unsigned int)String;
}
