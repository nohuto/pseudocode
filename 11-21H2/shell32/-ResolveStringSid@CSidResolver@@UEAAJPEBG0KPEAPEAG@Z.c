/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800AA620
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800AAAE0 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CSidResolver::ResolveStringSid(
        const WCHAR **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rdx
  int Error; // esi
  char *v12; // rdi
  WCHAR *v13; // rcx
  WCHAR *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  wchar_t *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  wchar_t *v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // rax
  char *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  char *v26; // rdi
  char *v27; // rdx
  __int64 v28; // r8
  __int16 v29; // cx
  unsigned __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r8
  int v34; // eax
  __int64 v35; // rdx
  const WCHAR *v36; // r8
  unsigned __int64 v37; // r9
  unsigned __int16 **v38; // [rsp+20h] [rbp-98h]
  int v39; // [rsp+40h] [rbp-78h]
  PSID Sid; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v41[16]; // [rsp+50h] [rbp-68h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ResolveUserNames_ResolveStringSid_Start, a3, 1LL, v41);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_59;
  *a5 = 0LL;
  a4 &= ~0x20000000u;
  v10 = this[7];
  Error = -2147319765;
  if ( !v10 )
    goto LABEL_59;
  if ( !this[8] )
    goto LABEL_59;
  if ( !this[10] )
    goto LABEL_59;
  v34 = *((_DWORD *)this + 18);
  if ( !v34 || (v34 & 0xEFFFFFF8) != 0 )
    goto LABEL_59;
  if ( !StrCmpICW(a2, v10) && !StrCmpICW(a3, this[8]) && a4 == *((_DWORD *)this + 18) )
  {
    v36 = this[10];
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    Error = _AllocStringWorker<CTCoAllocPolicy>(v31, v35, v36, v37, (__int64)v38, (char **)a5);
  }
  if ( Error == -2147319765 )
  {
LABEL_59:
    if ( ConvertStringSidToSidW(a3, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v39 = CSidResolver::_ResolveSingleSid((CSidResolver *)(this - 1), a2, Sid, a4, a5);
      Error = v39;
      if ( v39 < 0 )
      {
LABEL_35:
        LocalFree(Sid);
        goto LABEL_36;
      }
      v12 = (char *)*a5;
      CoTaskMemFree((LPVOID)this[7]);
      v13 = (WCHAR *)this[8];
      this[7] = 0LL;
      CoTaskMemFree(v13);
      v14 = (WCHAR *)this[10];
      this[8] = 0LL;
      *((_DWORD *)this + 18) = 0;
      CoTaskMemFree(v14);
      this[10] = 0LL;
      v15 = -1LL;
      do
        ++v15;
      while ( a2[v15] );
      this[7] = 0LL;
      v16 = v15 + 1;
      if ( v15 + 1 < v15 )
        goto LABEL_34;
      if ( !is_mul_ok(v16, 2uLL) )
        goto LABEL_34;
      v17 = (wchar_t *)CoTaskMemAlloc(2 * v16);
      this[7] = v17;
      if ( !v17 )
        goto LABEL_34;
      StringCchCopyNExW(v17, v15 + 1, a2, v15, 0LL, 0LL, 0x300u);
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v19 = v18 + 1;
      this[8] = 0LL;
      if ( v18 + 1 < v18 )
        goto LABEL_34;
      if ( !is_mul_ok(v19, 2uLL) )
        goto LABEL_34;
      v20 = (wchar_t *)CoTaskMemAlloc(2 * v19);
      this[8] = v20;
      if ( !v20 )
        goto LABEL_34;
      StringCchCopyNExW(v20, v18 + 1, a3, v18, 0LL, 0LL, 0x300u);
      do
        ++v9;
      while ( *(_WORD *)&v12[2 * v9] );
      v21 = v9 + 1;
      this[10] = 0LL;
      if ( v9 + 1 < v9
        || !is_mul_ok(v21, 2uLL)
        || (v22 = (char *)CoTaskMemAlloc(2 * v21), this[10] = (const WCHAR *)v22, (v23 = v22) == 0LL) )
      {
LABEL_34:
        Error = v39;
        goto LABEL_35;
      }
      if ( v21 > 0x7FFFFFFF )
        goto LABEL_54;
      if ( v9 < 0x7FFFFFFF )
      {
        if ( !v12 )
        {
          v12 = (char *)&pszStart;
          v9 = 0LL;
        }
        if ( v21 )
        {
          v24 = v9 - v21;
          v25 = v21;
          v26 = (char *)(v12 - v23);
          v27 = v23;
          v28 = 0LL;
          while ( v25 + v24 )
          {
            v29 = *(_WORD *)&v26[(_QWORD)v27];
            if ( !v29 )
              break;
            *(_WORD *)v27 = v29;
            ++v28;
            v27 += 2;
            if ( !--v25 )
            {
              *((_WORD *)v27 - 1) = 0;
              goto LABEL_33;
            }
          }
          v30 = v21 - v28;
          *(_WORD *)v27 = 0;
          if ( v30 > 1 && 2 * v30 > 2 )
            memset_0(&v23[2 * v28 + 2], 0, 2 * v30 - 2);
        }
        goto LABEL_33;
      }
      if ( v9 != -1LL )
LABEL_54:
        *(_WORD *)v22 = 0;
LABEL_33:
      *((_DWORD *)this + 18) = a4;
      goto LABEL_34;
    }
  }
LABEL_36:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v31, &ResolveUserNames_ResolveStringSid_Stop, v32, 1LL, v41);
  return (unsigned int)Error;
}
