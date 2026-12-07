/*
 * XREFs of ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CreateInstance(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // ecx
  int v8; // eax
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = operator new(232LL);
  v4 = CWinHttpConnectionT<CEmptyType>::CWinHttpConnectionT<CEmptyType>(v3);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v10);
  if ( v4 )
  {
    v10 = v4;
    v8 = CWinHttpConnectionT<CEmptyType>::Init((__int64)v4, v5);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      *a2 = v4;
      goto LABEL_7;
    }
    v7 = v8;
  }
  else
  {
    v10 = 0LL;
    v6 = -2147024882;
    v7 = -2147024882;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v10);
  return v6;
}
