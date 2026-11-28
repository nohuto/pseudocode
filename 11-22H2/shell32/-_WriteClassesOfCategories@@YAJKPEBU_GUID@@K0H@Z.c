/*
 * XREFs of ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18038C06C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d___::Run @ 0x18038BD00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d___--Run.c)
 *     SHWriteClassesOfCategories @ 0x18038C470 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18038C124 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x18038C370 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _WriteClassesOfCategories(
        unsigned int a1,
        const struct _GUID *a2,
        unsigned int a3,
        const struct _GUID *a4,
        int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax

  v5 = 0;
  v6 = a3;
  if ( a1 )
  {
    v9 = a1;
    do
    {
      if ( a5 || (unsigned int)SHDoesComCatCacheExist(a2, 1LL) )
      {
        v10 = _WriteClassesOfCategory(a2, 1);
        if ( v10 < 0 )
          v5 = v10;
      }
      ++a2;
      --v9;
    }
    while ( v9 );
  }
  if ( (_DWORD)v6 )
  {
    v11 = v6;
    do
    {
      if ( a5 || (unsigned int)SHDoesComCatCacheExist(a4, 0LL) )
      {
        v12 = _WriteClassesOfCategory(a4, 0);
        if ( v12 < 0 )
          v5 = v12;
      }
      ++a4;
      --v11;
    }
    while ( v11 );
  }
  return v5;
}
