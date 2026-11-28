/*
 * XREFs of ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802EB410
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802EB4F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CreateMRUListW @ 0x1805DE694 (CreateMRUListW.c)
 */

__int64 __fastcall OpenWithListOpen(const unsigned __int16 *a1, void **a2)
{
  int v3; // ebx
  void *v4; // rax
  int v6; // [rsp+30h] [rbp-258h] BYREF
  __int64 v7; // [rsp+34h] [rbp-254h]
  __int64 v8; // [rsp+40h] [rbp-248h]
  unsigned __int16 *v9; // [rsp+48h] [rbp-240h]
  __int64 v10; // [rsp+50h] [rbp-238h]
  unsigned __int16 v11[264]; // [rsp+60h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( a1 )
  {
    if ( *a1 )
    {
      v3 = StringCchPrintfW(
             v11,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
             a1,
             L"OpenWithList");
      if ( v3 >= 0 )
      {
        v6 = 40;
        v9 = v11;
        v7 = 10LL;
        v8 = -2147483647LL;
        v10 = 0LL;
        v4 = (void *)CreateMRUListW(&v6);
        *a2 = v4;
        if ( !v4 )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v3;
}
