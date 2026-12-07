/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     UserAssocSet
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rdx
  WCHAR *v6; // rax
  __int64 v7; // r8
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // dx
  WCHAR *v13; // rax
  LSTATUS v14; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  result = 2147942487LL;
  if ( !a2 )
  {
    v4 = *((_DWORD *)this + 274);
    if ( v4 == 2 )
    {
      if ( *((_DWORD *)this + 405) == 4 )
      {
        hkey = 0LL;
        if ( (int)StringCchCopyW((char *)SubKey, 46LL, (char *)this + 576) >= 0 )
        {
          v5 = 46LL;
          v6 = SubKey;
          do
          {
            if ( !*v6 )
            {
              break;
            }
            ++v6;
            --v5;
          }
          while ( v5 );
          v7 = (46 - v5) & -(__int64)(v5 != 0);
          if ( v5 )
          {
            v8 = &SubKey[v7];
            v9 = 46 - v7;
            if ( 46 != v7 )
            {
              v10 = 2147483646LL;
              v11 = (char *)((char *)L"\\shell" - (char *)v8);
              do
              {
                if ( !v10 )
                {
                  break;
                }
                v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
                if ( !v12 )
                {
                  break;
                }
                *v8 = v12;
                --v10;
                ++v8;
                --v9;
              }
              while ( v9 );
            }
            v13 = v8 - 1;
            if ( v9 )
            {
              v13 = v8;
            }
            *v13 = 0;
            if ( v9 )
            {
              if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
              {
                v14 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
                RegCloseKey(hkey);
                goto LABEL_25;
              }
            }
          }
        }
      }
    }
    else if ( v4 == 1 )
    {
      v14 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
LABEL_25:
      result = 0LL;
      if ( !v14 )
      {
        return result;
      }
    }
    return 2147500037LL;
  }
  if ( a2 == 0x10000000 )
  {
    if ( *((_DWORD *)this + 274) == 1 )
    {
      UserAssocSet(0, (WCHAR *)this + 288, 0LL, 0);
      return 0LL;
    }
    else
    {
      return 2147500033LL;
    }
  }
  return result;
}
