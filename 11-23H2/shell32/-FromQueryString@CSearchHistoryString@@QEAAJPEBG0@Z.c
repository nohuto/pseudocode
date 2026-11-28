/*
 * XREFs of ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1806386F8
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x180639230 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1806395BC (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x180639E50 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18069538C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 */

__int64 __fastcall CSearchHistoryString::FromQueryString(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  void *v11; // rcx
  SIZE_T v12; // r15
  unsigned int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-58h]
  unsigned int v15[18]; // [rsp+30h] [rbp-48h] BYREF

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  if ( !(_DWORD)v5 )
  {
    *((_DWORD *)this + 4) = 1;
    CoTaskMemFree(*(LPVOID *)this);
    do
      ++v3;
    while ( a3[v3] );
    return _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a3, v3, v14, (char **)this);
  }
  result = CreateSearchKey(a2, (unsigned int)a2, a3, 0LL, 0, v15);
  if ( (int)result >= 0 )
  {
    v12 = v15[0];
    *((_QWORD *)this + 1) = 0LL;
    if ( is_mul_ok(v12, 1uLL) )
    {
      result = CTCoAllocPolicy::Alloc(v11, 1, v12, (void **)this + 1);
      if ( (int)result >= 0 )
      {
        result = CreateSearchKey(a2, v13, a3, *((unsigned __int8 **)this + 1), v12, (unsigned int *)this + 4);
        if ( (int)result >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)this);
          do
            ++v3;
          while ( a3[v3] );
          return _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a3, v3, v14, (char **)this);
        }
      }
    }
    else
    {
      return 2147942934LL;
    }
  }
  return result;
}
