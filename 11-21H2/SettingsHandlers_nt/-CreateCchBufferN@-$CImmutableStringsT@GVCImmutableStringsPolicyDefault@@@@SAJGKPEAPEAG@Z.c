/*
 * XREFs of ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800874CC
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180084C24 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008F028 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x180212540 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  _DWORD *v5; // rbx
  int v6; // edi
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  HANDLE ProcessHeap; // rax
  __int64 v10; // rax
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  HANDLE v13; // rax

  v5 = 0LL;
  v6 = 0;
  if ( !a2 )
  {
    *a3 = 0LL;
    goto LABEL_20;
  }
  v7 = 2 * a2;
  if ( (unsigned int)(2 * a2) >> 1 != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  if ( v6 < 0
    || ((v8 = v7 + 4, v7 + 4 < v7)
      ? (v6 = -2147024362, CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362), v8 = v7)
      : (v6 = 0),
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6),
        v6 < 0) )
  {
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_20;
  }
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 0, v8);
  if ( !v5 )
  {
    v5 = 0LL;
    v6 = -2147024882;
    goto LABEL_5;
  }
  if ( a2 )
  {
    *v5 = a2 - 1;
    v6 = 0;
  }
  else
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  if ( v6 < 0 )
    goto LABEL_5;
  v10 = (unsigned int)*v5;
  v6 = 0;
  v11 = v5;
  v5 = 0LL;
  v12 = v11 + 1;
  *((_WORD *)v12 + v10) = 0;
  *a3 = v12;
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  if ( v5 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v5);
  }
  return (unsigned int)v6;
}
