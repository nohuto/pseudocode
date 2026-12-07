/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     ?FileName_MakeLegal@@YAXPEAG@Z
 *     ?MapGroupName@@YAJPEBGPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     PathQualifyDef
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, unsigned __int16 *a2, char a3)
{
  signed int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  signed int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-248h]
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a1 )
  {
    if ( (a3 & 0x20) != 0 && !*a1 || !lstrcmpiW(a1, L"StartUp") )
    {
      LODWORD(v15) = 260;
      return (unsigned int)SHGetFolderPathEx((__int64)&FOLDERID_Startup, 0x8000LL, 0LL, (__int64)a2, v15);
    }
    if ( (a3 & 0x10) != 0 )
    {
      v7 = lstrcmpiW(a1, L"MediaRecorder");
      v8 = 260LL;
      v9 = pszMore;
      if ( !v7 )
      {
        do
        {
          if ( v8 == -2147483386 )
          {
            break;
          }
          v10 = *(WCHAR *)((char *)v9 + (char *)L"Media Recorder" - (char *)pszMore);
          if ( !v10 )
          {
            break;
          }
          *v9++ = v10;
          --v8;
        }
        while ( v8 );
        v11 = v9 - 1;
        if ( v8 )
        {
          v11 = v9;
        }
        v6 = v8 == 0 ? 0x8007007A : 0;
        *v11 = 0;
        goto LABEL_19;
      }
      v12 = StringCchCopyW((char *)pszMore, 260LL, (char *)a1);
    }
    else
    {
      v12 = MapGroupName((char *)a1, (char *)pszMore);
    }
    v6 = v12;
LABEL_19:
    if ( v6 >= 0 )
    {
      LODWORD(v15) = 260;
      v6 = SHGetFolderPathEx((__int64)&FOLDERID_Programs, 0x8000LL, 0LL, (__int64)a2, v15);
      if ( v6 >= 0 )
      {
        FileName_MakeLegal(pszMore);
        PathCchAppend(a2, 0x104uLL, pszMore);
        PathQualifyDef((char *)a2, v13, 0LL, 0);
      }
    }
  }
  return (unsigned int)v6;
}
