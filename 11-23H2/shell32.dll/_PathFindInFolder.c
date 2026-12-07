/*
 * XREFs of ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z
 * Callers:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _PathFindInFolder(const struct _GUID *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h]
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v7) = 260;
  v5 = SHGetFolderPathEx((__int64)a1, 0LL, 0LL, (__int64)a3, v7);
  if ( v5 >= 0 )
  {
    v5 = PathCchAppend(a3, 0x104uLL, a2);
    if ( v5 >= 0 )
    {
      v5 = -2147221003;
      if ( !PathIsUNCServerShareW(a3)
        && (unsigned int)PathFileExistsDefExtAndAttributesW((__int64)a3, 111LL, (__int64)v8)
        && (v8[0] & 0x10) == 0 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)v5;
}
