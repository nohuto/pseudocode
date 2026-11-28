/*
 * XREFs of ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B7260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_Description(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  HMODULE v6; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  HRESULT String; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  v6 = Library;
  if ( !Library )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6D,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
             v5);
  if ( LoadStringW(Library, *((_DWORD *)this + 8), Buffer, 260) )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( Buffer[v9] );
    String = WindowsCreateString(Buffer, v9, a2);
    v8 = String;
    if ( String < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)String);
    FreeLibrary(v6);
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x8000FFFFLL);
    FreeLibrary(v6);
  }
  return v8;
}
