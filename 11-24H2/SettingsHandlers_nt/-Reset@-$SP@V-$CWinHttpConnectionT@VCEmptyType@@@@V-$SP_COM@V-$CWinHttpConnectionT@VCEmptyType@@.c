/*
 * XREFs of ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18028CD98
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18028B990 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18028CDE0 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18028B068 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 */

void __fastcall SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF) == 1 )
    {
      CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>((__int64)v1);
      operator delete(v1);
    }
    *a1 = 0LL;
  }
}
