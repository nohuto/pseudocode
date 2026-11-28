/*
 * XREFs of ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x1805B473C
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1805B4B4C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B6A08 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x1805B470C (-_InitRestorePathLength@RecycleDataV2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RecycleDataV2::_Initialize(RecycleDataV2 *this, LPCWSTR lpszShortPath)
{
  DWORD LongPathNameW; // eax
  void *v5; // rcx
  DWORD v6; // ebp
  int v7; // edi
  WCHAR *v8; // rbx
  DWORD v9; // eax
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-48h]
  LPWSTR lpszLongPath; // [rsp+30h] [rbp-38h] BYREF

  LongPathNameW = GetLongPathNameW(lpszShortPath, 0LL, 0);
  v6 = LongPathNameW;
  if ( LongPathNameW <= 0x104 )
  {
    v11 = (void *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    CoTaskMemFree(v11);
    v14 = -1LL;
    do
      ++v14;
    while ( lpszShortPath[v14] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, lpszShortPath, v14, v16, (char **)this + 4);
  }
  else
  {
    lpszLongPath = 0LL;
    v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, LongPathNameW, (void **)&lpszLongPath);
    v8 = lpszLongPath;
    if ( v7 >= 0 )
    {
      v9 = GetLongPathNameW(lpszShortPath, lpszLongPath, v6);
      if ( v9 && v9 <= v6 )
      {
        v10 = (void *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = 0LL;
        CoTaskMemFree(v10);
        v7 = PathAllocCanonicalize(v8, 1u, (PWSTR *)this + 4);
      }
      else
      {
        v7 = -2147024774;
      }
    }
    CoTaskMemFree(v8);
  }
  if ( v7 >= 0 )
    RecycleDataV2::_InitRestorePathLength(this);
  return (unsigned int)v7;
}
