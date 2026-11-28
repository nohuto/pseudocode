/*
 * XREFs of ?get_Description@CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BD560
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::get_Description(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        HSTRING *a2)
{
  __int64 v2; // rbx
  const WCHAR *FileNameW; // rax
  const WCHAR *v6; // rcx
  HRESULT String; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = -1LL;
  if ( *((_QWORD *)this + 5)
    && (FileNameW = PathFindFileNameW(*((LPCWSTR *)this + 4)),
        CompareStringOrdinal(FileNameW, -1, L"explorer.exe", -1, 1) == 2) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 5);
    do
      ++v2;
    while ( v6[v2] );
    String = WindowsCreateString(v6, v2, a2);
    if ( String < 0 )
    {
      v8 = 215LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
        (const char *)(unsigned int)String);
    }
  }
  else
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 16);
    do
      ++v2;
    while ( v9[v2] );
    String = WindowsCreateString(v9, v2, a2);
    if ( String < 0 )
    {
      v8 = 218LL;
      goto LABEL_11;
    }
  }
  return (unsigned int)String;
}
