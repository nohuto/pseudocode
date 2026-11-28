/*
 * XREFs of ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1805DB790 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1805DD5CC (-_KeepLastGroup@@YAXPEBG@Z.c)
 *     ?_SameLastGroup@@YAHPEBG@Z @ 0x1805DD670 (-_SameLastGroup@@YAHPEBG@Z.c)
 *     OpenGroup @ 0x1805DD8EC (OpenGroup.c)
 */

__int64 __fastcall DDE_CreateGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // edi
  WCHAR *v6; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( *a2 - 1 <= 2 && (int)GetGroupPath(&a1[a2[1]], pszPath, *(_DWORD *)a3, a4) >= 0 )
  {
    v4 = 1;
    if ( !(unsigned int)_SameLastGroup(pszPath) )
    {
      v6 = (WCHAR *)((char *)a3 + 48);
      if ( (int)StringCchCopyW((char *)v6, 260LL, (char *)pszPath) >= 0 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(v6, 0LL) )
        {
LABEL_8:
          OpenGroup(v6);
          _KeepLastGroup(v6);
          return v4;
        }
        if ( CreateDirectoryW(v6, 0LL) )
        {
          SHChangeNotify(8, 5u, v6, 0LL);
          goto LABEL_8;
        }
      }
      return 0;
    }
  }
  return v4;
}
