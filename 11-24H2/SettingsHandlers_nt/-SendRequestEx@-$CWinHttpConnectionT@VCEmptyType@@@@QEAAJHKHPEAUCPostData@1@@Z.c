/*
 * XREFs of ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18028D124
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18028CDE0 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800E908C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18028B840 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x18028CAC4 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18028CCFC (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18028CD50 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::SendRequestEx(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // edi
  void *v4; // rcx
  int v5; // edx
  int v6; // eax
  DWORD v7; // r8d
  const WCHAR *v8; // rdx
  DWORD LastError; // eax
  int v10; // ecx

  if ( *(_DWORD *)(a1 + 228) != 1 || !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 228), 0, 1) )
  {
    v2 = -2147019873;
    v3 = -2147019873;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_13:
    CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v3);
    goto LABEL_14;
  }
  WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
  ResetEvent(*(HANDLE *)(a1 + 104));
  ResetEvent(*(HANDLE *)(a1 + 48));
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    ResetEvent(v4);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 216));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)(a1 + 40));
  *(_DWORD *)(a1 + 80) = 0;
  v6 = CWinHttpConnectionT<CEmptyType>::OpenRequest(a1, v5);
  v3 = v6;
  if ( v6 < 0 )
  {
    v2 = v6;
    goto LABEL_3;
  }
  v7 = *(_DWORD *)(a1 + 144);
  v8 = 0LL;
  if ( v7 )
    v8 = *(const WCHAR **)(a1 + 136);
  if ( !WinHttpSendRequest(*(HINTERNET *)(a1 + 128), v8, v7, 0LL, 0, 0, 0LL) )
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    if ( v10 < 0 )
      goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
