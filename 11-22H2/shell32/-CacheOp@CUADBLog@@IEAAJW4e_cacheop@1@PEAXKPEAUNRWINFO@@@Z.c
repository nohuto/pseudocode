/*
 * XREFs of ?CacheOp@CUADBLog@@IEAAJW4e_cacheop@1@PEAXKPEAUNRWINFO@@@Z @ 0x1800C50F0
 * Callers:
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800C4EF0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18061E950 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall CUADBLog::CacheOp(__int64 a1, int a2, void *a3, unsigned int a4, __int64 a5)
{
  const WCHAR *v5; // rbx
  SIZE_T v6; // rbp
  WCHAR *v9; // r14
  __int64 v10; // rdi
  void *v12; // rcx
  size_t v13; // rbx
  void *v14; // rcx
  void *v15; // rcx

  v5 = (const WCHAR *)(a1 + 88);
  v6 = a4;
  v9 = 0LL;
  v10 = 2LL;
  do
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a5 + 8), -1, v5 + 8, -1, 0) == 2 )
      v9 = (WCHAR *)v5;
    v5 += 276;
    --v10;
  }
  while ( v10 );
  if ( !v9 )
    return 1LL;
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)v9 == (_DWORD)v6 )
    {
      v13 = v6;
    }
    else
    {
      v12 = (void *)*((_QWORD *)v9 + 1);
      if ( v12 )
      {
        *(_DWORD *)v9 = 0;
        LocalFree(v12);
      }
      v13 = v6;
      *((_QWORD *)v9 + 1) = LocalAlloc(0x40u, v6);
    }
    v14 = (void *)*((_QWORD *)v9 + 1);
    if ( v14 )
    {
      *(_DWORD *)v9 = v6;
      memcpy_0(v14, a3, v13);
      if ( !*((_DWORD *)v9 + 136) )
      {
        StringCchCopyW((char *)v9 + 16, 260LL, *(char **)(a5 + 8));
        *((_QWORD *)v9 + 67) = GetTickCount64();
      }
      return 0LL;
    }
    return 1LL;
  }
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v15 = (void *)*((_QWORD *)v9 + 1);
      if ( v15 )
      {
        LocalFree(v15);
        *((_QWORD *)v9 + 1) = 0LL;
        *(_DWORD *)v9 = 0;
        v9[8] = 0;
        *((_QWORD *)v9 + 67) = 0LL;
      }
      return 0LL;
    }
    return 1LL;
  }
  if ( !*((_QWORD *)v9 + 1)
    || !*((_DWORD *)v9 + 136) && *((_QWORD *)v9 + 67) <= GetTickCount64() - 1000
    || *(_DWORD *)v9 > (unsigned int)v6 )
  {
    return 1LL;
  }
  memcpy_0(a3, *((const void **)v9 + 1), *(unsigned int *)v9);
  return 0LL;
}
