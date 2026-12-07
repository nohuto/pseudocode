/*
 * XREFs of _Strcoll
 * Callers:
 *     ?do_compare@?$collate@D@std@@MEBAHPEBD000@Z
 * Callees:
 *     __crtCompareStringA_Stub
 *     _GetLocaleHandleByColl
 *     _GetLocaleHandleById
 *     memcmp_0
 */

int __cdecl Strcoll(const char *a1, const char *a2, const char *a3, const char *a4, const _Collvec *a5)
{
  int v5; // edi
  int v6; // esi
  int v9; // ebx
  __int64 LocaleHandleByColl; // rbp
  unsigned int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]

  v5 = (_DWORD)a4 - (_DWORD)a3;
  v6 = (_DWORD)a2 - (_DWORD)a1;
  v9 = 1;
  if ( a5 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(&a5->_Page);
    v11 = *(&a5->_Page + 1);
  }
  else
  {
    LocaleHandleByColl = GetLocaleHandleById(1);
    v11 = ___lc_collate_cp_func();
  }
  if ( LocaleHandleByColl )
  {
    LODWORD(v18) = v11;
    LODWORD(v17) = v5;
    LODWORD(v16) = v6;
    v14 = _crtCompareStringA_Stub(0LL, LocaleHandleByColl, 4096LL, (__int64)a1, v16, (__int64)a3, v17, v18);
    if ( v14 )
    {
      return v14 - 2;
    }
    else
    {
      v9 = 0x7FFFFFFF;
      *_errno() = 22;
    }
  }
  else
  {
    v12 = v5;
    if ( v6 < v5 )
    {
      v12 = v6;
    }
    v13 = memcmp_0(a1, a3, v12);
    if ( v13 || v6 == v5 )
    {
      return v13;
    }
    else if ( v6 < v5 )
    {
      return -1;
    }
  }
  return v9;
}
