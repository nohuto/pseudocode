/*
 * XREFs of ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180013A3C
 * Callers:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800139F0 (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _PathFindInFolder(const struct _GUID *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF

  v5 = SHGetFolderPathEx(a1, 0LL, 0LL, a3, 260);
  if ( v5 >= 0 )
  {
    v5 = PathCchAppend(a3, 0x104uLL, a2);
    if ( v5 >= 0 )
    {
      v5 = -2147221003;
      if ( !PathIsUNCServerShareW(a3)
        && (unsigned int)PathFileExistsDefExtAndAttributesW(a3, 111LL, v7)
        && (v7[0] & 0x10) == 0 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)v5;
}
