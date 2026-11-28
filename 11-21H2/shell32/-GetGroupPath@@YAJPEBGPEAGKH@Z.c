/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x18053F020
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053D550 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053D680 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053DFF0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     PathQualifyDef @ 0x180285994 (PathQualifyDef.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x18053EB64 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x18053FB5C (-MapGroupName@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, unsigned __int16 *a2, char a3)
{
  signed int v6; // ebx
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  signed int v13; // eax
  __int64 v14; // rdx
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( a2 )
    *a2 = 0;
  if ( a1 )
  {
    if ( (a3 & 0x20) != 0 && !*a1 || !lstrcmpiW(a1, L"StartUp") )
      return (unsigned int)SHGetFolderPathEx(&FOLDERID_Startup, 0x8000LL, 0LL, a2, 260);
    if ( (a3 & 0x10) != 0 )
    {
      v8 = lstrcmpiW(a1, L"MediaRecorder");
      v9 = 260LL;
      v10 = pszMore;
      if ( !v8 )
      {
        do
        {
          if ( v9 == -2147483386 )
            break;
          v11 = *(WCHAR *)((char *)v10 + (char *)L"Media Recorder" - (char *)pszMore);
          if ( !v11 )
            break;
          *v10++ = v11;
          --v9;
        }
        while ( v9 );
        v12 = v10 - 1;
        if ( v9 )
          v12 = v10;
        v6 = v9 == 0 ? 0x8007007A : 0;
        *v12 = 0;
        goto LABEL_19;
      }
      v13 = StringCchCopyW((char *)pszMore, 260LL, (char *)a1);
    }
    else
    {
      v13 = MapGroupName(a1, pszMore, v7);
    }
    v6 = v13;
LABEL_19:
    if ( v6 >= 0 )
    {
      v6 = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, a2, 260);
      if ( v6 >= 0 )
      {
        FileName_MakeLegal(pszMore);
        PathCchAppend(a2, 0x104uLL, pszMore);
        PathQualifyDef((char *)a2, v14, 0LL, 0);
      }
    }
  }
  return (unsigned int)v6;
}
