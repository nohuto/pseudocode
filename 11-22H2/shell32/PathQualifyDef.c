/*
 * XREFs of PathQualifyDef @ 0x1802D4874
 * Callers:
 *     PathResolve @ 0x18004FD50 (PathResolve.c)
 *     PathQualify @ 0x1802D4860 (PathQualify.c)
 *     ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x180318CD0 (-_CopyCommand@@YAHPEBG0PEAGK@Z.c)
 *     ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x180318E74 (-_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1805DB790 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1805DCC94 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1805DCF80 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall PathQualifyDef(char *a1, __int64 a2, char *a3, char a4)
{
  __int64 result; // rax
  unsigned __int16 *v8; // r15
  WCHAR *v9; // rbx
  __int64 v10; // r14
  int DriveNumberW; // eax
  __int64 v12; // rax
  unsigned __int16 *v13; // rdi
  WCHAR v14; // ax
  __int64 v15; // rax
  WCHAR v16; // cx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  WCHAR v19; // ax
  bool v20; // zf
  WCHAR v21; // cx
  WCHAR v22; // ax
  unsigned __int16 *v23; // rax
  PCWSTR ppszServer; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR pszPath[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+3Ch] [rbp-CCh] BYREF
  char v27; // [rsp+3Eh] [rbp-CAh] BYREF
  WCHAR pszRoot[264]; // [rsp+248h] [rbp+140h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( (int)result >= 0 )
  {
    FixSlashesAndColonW(pszPath);
    v8 = (unsigned __int16 *)(a1 + 520);
    v9 = pszPath;
    v10 = -1LL;
    if ( PathIsUNCEx(pszPath, &ppszServer) )
    {
      v9 = (WCHAR *)ppszServer;
      *(_WORD *)&a1[2 * (ppszServer - pszPath)] = 0;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW == -1 )
      {
        if ( !a3 || (int)StringCchCopyW((char *)pszRoot, 260LL, a3) < 0 )
        {
          pszRoot[0] = 0;
          result = GetWindowsDirectoryW(pszRoot, 0x104u) - 1;
          if ( (unsigned int)result > 0x102 )
            return result;
          PathStripToRootW(pszRoot);
        }
        if ( pszPath[0] == 92 )
          PathStripToRootW(pszRoot);
      }
      else
      {
        PathBuildRootW(pszRoot, DriveNumberW);
        v9 = (WCHAR *)&v26;
        if ( v26 == 92 )
          v9 = (WCHAR *)&v27;
      }
      StringCchCopyW(a1, 260LL, (char *)pszRoot);
    }
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&a1[2 * v12] );
    v13 = (unsigned __int16 *)&a1[2 * v12];
    if ( *v9 )
    {
      do
      {
        if ( v13 >= v8 )
          break;
        if ( *v9 == 46 )
        {
          v14 = v9[1];
          switch ( v14 )
          {
            case 0x2Eu:
              if ( !v9[2] || v9[2] == 92 )
              {
                *v13 = 0;
                PathRemoveFileSpecW((LPWSTR)a1);
                v15 = -1LL;
                do
                  ++v15;
                while ( *(_WORD *)&a1[2 * v15] );
                v13 = (unsigned __int16 *)&a1[2 * v15];
LABEL_28:
                v16 = *v9;
                if ( *v9 )
                {
                  v17 = *v9;
                  do
                  {
                    v16 = v17;
                    if ( v17 == 92 )
                      break;
                    v9 = CharNextW(v9);
                    v16 = *v9;
                    v17 = *v9;
                  }
                  while ( *v9 );
                  v8 = (unsigned __int16 *)(a1 + 520);
                }
                v18 = v9 + 1;
                if ( !v16 )
                  v18 = v9;
                v9 = v18;
                v19 = *v18;
                goto LABEL_46;
              }
              break;
            case 0u:
              goto LABEL_28;
            case 0x5Cu:
              goto LABEL_28;
          }
        }
        if ( v13 > (unsigned __int16 *)a1 && *(v13 - 1) != 92 )
          *v13++ = 92;
        v20 = *v9 == 0;
        if ( !*v9 )
          continue;
        v21 = *v9;
        do
        {
          v22 = v21;
          if ( v21 == 92 )
            break;
          if ( v13 >= v8 )
            break;
          *v13 = v21;
          ++v9;
          ++v13;
          v22 = *v9;
          v21 = *v9;
        }
        while ( *v9 );
        v20 = v22 == 0;
        if ( !v22 )
          continue;
        v19 = *++v9;
LABEL_46:
        v20 = v19 == 0;
      }
      while ( !v20 );
    }
    v23 = v8 - 1;
    if ( v13 < v8 )
      v23 = v13;
    *v23 = 0;
    result = (__int64)PathRemoveBackslashW((LPWSTR)a1);
    if ( (a4 & 1) == 0 && *(_WORD *)a1 )
    {
      do
        ++v10;
      while ( *(_WORD *)&a1[2 * v10] );
      result = (__int64)CharPrevW((LPCWSTR)a1, (LPCWSTR)&a1[2 * v10]);
      if ( *(_WORD *)result == 46 )
        *(_WORD *)result = 0;
    }
  }
  return result;
}
