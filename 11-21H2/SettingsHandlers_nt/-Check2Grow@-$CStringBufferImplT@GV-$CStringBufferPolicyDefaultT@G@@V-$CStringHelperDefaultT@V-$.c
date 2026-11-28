/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180095178
 * Callers:
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180095054 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x180211588 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180214E80 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // ebp
  int v6; // edi
  unsigned int v7; // r15d
  __int64 v8; // r15
  SIZE_T v9; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v11; // rax
  _WORD *v12; // rsi
  void *v13; // rbp
  HANDLE v14; // rax
  _WORD *v15; // rax

  if ( !a3 )
  {
    v7 = a2 + *(_DWORD *)(a1 + 8);
    if ( v7 < a2 )
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
      goto LABEL_34;
    if ( *(_DWORD *)(a1 + 12) >= v7 && *(_QWORD *)a1 )
    {
      v6 = 0;
      goto LABEL_35;
    }
    v5 = *(_DWORD *)(a1 + 8) + a2;
    if ( v5 < *(_DWORD *)(a1 + 8) )
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v5 = v7;
    }
    else
    {
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
      goto LABEL_34;
    if ( v5 + 1024 >= v5 )
    {
      v5 += 1024;
      goto LABEL_3;
    }
LABEL_4:
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    goto LABEL_5;
  }
  v5 = *(_DWORD *)(a1 + 12) + a2;
  if ( v5 < *(_DWORD *)(a1 + 12) )
    goto LABEL_4;
LABEL_3:
  v6 = 0;
LABEL_5:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
LABEL_34:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_35;
  }
  if ( v5 >= 0x2000000 )
  {
    v6 = -2147024774;
    goto LABEL_34;
  }
  v8 = v5;
  if ( (unsigned __int64)v5 + 1 < v5 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v8 = v5 + 1LL;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_34;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v9 = 2 * v8;
  v6 = 0;
  if ( !v8 )
    v9 = 0LL;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 0, v9);
  v12 = v11;
  if ( !v11 )
  {
    v6 = -2147024882;
    goto LABEL_34;
  }
  memcpy_0(v11, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
  v12[*(unsigned int *)(a1 + 8)] = 0;
  *(_DWORD *)(a1 + 12) = v5;
  v13 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v13);
  }
  v15 = 0LL;
  if ( v12 )
    v15 = v12;
  *(_QWORD *)a1 = v15;
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
