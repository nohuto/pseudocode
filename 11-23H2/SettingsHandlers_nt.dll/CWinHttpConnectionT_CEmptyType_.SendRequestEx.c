/*
 * XREFs of ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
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
  {
    ResetEvent(v4);
  }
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
  {
    v8 = *(const WCHAR **)(a1 + 136);
  }
  if ( !WinHttpSendRequest(*(HINTERNET *)(a1 + 128), v8, v7, 0LL, 0, 0, 0LL) )
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    if ( v10 < 0 )
    {
      goto LABEL_13;
    }
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
