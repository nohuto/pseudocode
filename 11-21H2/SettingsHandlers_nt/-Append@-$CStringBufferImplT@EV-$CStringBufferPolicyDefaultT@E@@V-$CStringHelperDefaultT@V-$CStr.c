/*
 * XREFs of ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x180211358
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x180211B74 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Append(
        __int64 a1,
        const void *a2,
        unsigned int a3)
{
  size_t v3; // r15
  unsigned int v6; // r14d
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // ebp
  SIZE_T v10; // r14
  HANDLE ProcessHeap; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // r14
  void *v14; // rbp
  HANDLE v15; // rax
  _BYTE *v16; // rax
  __int64 v17; // rdx

  v3 = a3;
  v6 = a3 + *(_DWORD *)(a1 + 8);
  if ( v6 < a3 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_29;
  if ( *(_DWORD *)(a1 + 12) >= v6 && *(_QWORD *)a1 )
  {
    v7 = 0;
    goto LABEL_30;
  }
  v8 = *(_DWORD *)(a1 + 8);
  v9 = v8 + v3;
  if ( v8 + (unsigned int)v3 < v8 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v9 = v6;
  }
  else
  {
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_29;
  if ( v9 + 1024 < v9 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v9 += 1024;
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_29;
  if ( v9 >= 0x2000000 )
  {
    v7 = -2147024774;
LABEL_29:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_30;
  }
  v10 = v9;
  if ( (unsigned __int64)v9 + 1 < v9 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v10 = v9 + 1LL;
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_29;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v7 = 0;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 0, v10);
  v13 = v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    goto LABEL_29;
  }
  memcpy_0(v12, *(const void **)a1, *(unsigned int *)(a1 + 8));
  v13[*(unsigned int *)(a1 + 8)] = 0;
  *(_DWORD *)(a1 + 12) = v9;
  v14 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v14);
  }
  v16 = 0LL;
  if ( v13 )
    v16 = v13;
  *(_QWORD *)a1 = v16;
LABEL_30:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 >= 0 )
  {
    memcpy_0((void *)(*(_QWORD *)a1 + *(unsigned int *)(a1 + 8)), a2, v3);
    v17 = (unsigned int)(v3 + *(_DWORD *)(a1 + 8));
    *(_DWORD *)(a1 + 8) = v17;
    *(_BYTE *)(v17 + *(_QWORD *)a1) = 0;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
