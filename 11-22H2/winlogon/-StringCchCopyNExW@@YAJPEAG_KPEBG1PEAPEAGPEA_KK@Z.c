/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x14008C650
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x140089134 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     StringCopyWorkerW_0 @ 0x14008C738 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        unsigned __int16 *a1,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        size_t pcchNewDestLength)
{
  HRESULT v8; // ebx
  const wchar_t *v9; // r9
  size_t cchToCopy; // rax
  unsigned __int64 v11; // rdi

  if ( (a1 || !a2) && a2 <= 0x7FFFFFFF && a4 < 0x7FFFFFFF )
  {
    v9 = (const wchar_t *)&pPassword;
    if ( a3 )
      v9 = a3;
    cchToCopy = a4 & -(__int64)(a3 != 0LL);
    if ( a2 )
    {
      pcchNewDestLength = 0LL;
      v8 = StringCopyWorkerW_0(a1, a2, &pcchNewDestLength, v9, cchToCopy);
      v11 = a2 - pcchNewDestLength;
      if ( v8 >= 0 && v11 > 1 && 2 * v11 > 2 )
        memset_0(&a1[pcchNewDestLength + 1], 0, 2 * v11 - 2);
    }
    else
    {
      v8 = 0;
      if ( cchToCopy && *v9 )
        return (unsigned int)(a1 != 0LL ? -2147024774 : -2147024809);
    }
  }
  else
  {
    v8 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  return (unsigned int)v8;
}
