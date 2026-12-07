/*
 * XREFs of ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_Description(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  HMODULE v6; // rbx
  __int64 v8; // rdx
  HRESULT String; // eax
  unsigned __int32 v10; // edi
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  v6 = Library;
  if ( !Library )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x82,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
             v5);
  }
  if ( LoadStringW(Library, *((_DWORD *)this + 8), Buffer, 260) )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( Buffer[v8] );
    String = WindowsCreateString(Buffer, v8, a2);
    v10 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)String);
    }
    FreeLibrary(v6);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x8000FFFFLL);
    FreeLibrary(v6);
    return 2147549183LL;
  }
}
