/*
 * XREFs of ?GetUserNameW@CCachedUserName@@QEAAJPEBG0KPEAPEAG@Z @ 0x180390090
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1803908E0 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCachedUserName::GetUserNameW(
        CCachedUserName *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 **a5)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-28h]

  v8 = -2147319765;
  *a5 = 0LL;
  if ( *(_QWORD *)this
    && *((_QWORD *)this + 1)
    && *((_QWORD *)this + 3)
    && *((_DWORD *)this + 4)
    && (*((_DWORD *)this + 4) & 0xEFFFFFF8) == 0
    && !StrCmpICW(a2, *(LPCWSTR *)this)
    && !StrCmpICW(a3, *((LPCWSTR *)this + 1))
    && a4 == *((_DWORD *)this + 4) )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 3);
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v12, v14, (char **)a5);
  }
  return v8;
}
