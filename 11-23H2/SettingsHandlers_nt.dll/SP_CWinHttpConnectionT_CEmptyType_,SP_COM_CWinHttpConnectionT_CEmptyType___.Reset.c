/*
 * XREFs of ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??3@YAXPEAX@Z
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
