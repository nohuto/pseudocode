/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x18052A244
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x1805299F0 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // r8
  WCHAR *v6; // rax
  __int64 v7; // r9
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // r9
  WCHAR *v13; // rax
  LSTATUS v14; // eax
  HKEY hKey; // [rsp+40h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-90h] BYREF
  WCHAR SubKey[48]; // [rsp+50h] [rbp-88h] BYREF

  v2 = 0;
  cchName = 260;
  *a2 = 0;
  hKey = 0LL;
  if ( (int)StringCchCopyW((char *)SubKey, 39LL, (char *)this + 16) >= 0 )
  {
    v5 = 45LL;
    v6 = SubKey;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = (45 - v5) & -(__int64)(v5 != 0);
    if ( v5 )
    {
      v8 = &SubKey[v7];
      v9 = 45 - v7;
      if ( 45 != v7 )
      {
        v10 = 2147483646LL;
        v11 = (char *)((char *)L"\\shell" - (char *)v8);
        do
        {
          if ( !v10 )
            break;
          v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v8 = v12;
          --v10;
          ++v8;
          --v9;
        }
        while ( v9 );
      }
      v13 = v8 - 1;
      if ( v9 )
        v13 = v8;
      *v13 = 0;
      if ( v9 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
      {
        v14 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v14 )
        {
          v2 = -2147467259;
          if ( v14 == 259 )
            v2 = 1;
        }
        ++*((_DWORD *)this + 136);
        RegCloseKey(hKey);
      }
    }
  }
  return v2;
}
