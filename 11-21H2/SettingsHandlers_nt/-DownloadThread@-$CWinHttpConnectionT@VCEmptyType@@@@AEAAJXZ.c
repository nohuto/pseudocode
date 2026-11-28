/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x180211B74
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x180211E10 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802112DC (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x180211358 (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  int v2; // r14d
  HANDLE ProcessHeap; // rax
  void *v4; // rbx
  signed int v5; // edi
  void *v6; // r9
  signed int LastError; // eax
  DWORD v8; // r15d
  DWORD v9; // eax
  int v10; // edx
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // ecx
  signed int v14; // eax
  signed int v15; // eax
  void *v16; // rcx
  HANDLE v17; // rax
  HANDLE Handles[5]; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwBufferLength; // [rsp+60h] [rbp+8h] BYREF

  Handles[0] = *(HANDLE *)(a1 + 56);
  Handles[1] = *(HANDLE *)(a1 + 104);
  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 0, 0x10000uLL);
  if ( v4 )
  {
    v6 = (void *)(*(_QWORD *)(a1 + 40) + 24LL);
    v5 = 0;
    dwBufferLength = 4;
    if ( !WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0x20000005u, 0LL, v6, &dwBufferLength, 0LL) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError )
      {
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v5 = -2147467259;
      }
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_36;
    v8 = dwBufferLength;
    while ( WinHttpReadData(*(HINTERNET *)(a1 + 128), v4, 0x10000u, 0LL) )
    {
      v9 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          v14 = GetLastError();
          v5 = v14;
          if ( v14 )
          {
            if ( v14 > 0 )
              v5 = (unsigned __int16)v14 | 0x80070000;
            if ( v5 < 0 )
              goto LABEL_36;
            goto LABEL_38;
          }
LABEL_33:
          v5 = -2147467259;
          goto LABEL_36;
        }
        v2 = 1;
      }
      v10 = *(_DWORD *)(a1 + 72);
      if ( !v10 )
      {
        *(_DWORD *)(a1 + 84) = 1;
        if ( v2 )
          goto LABEL_41;
        goto LABEL_38;
      }
      if ( v2 )
        goto LABEL_41;
      if ( *(_DWORD *)(a1 + 88) )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
        if ( v10 + v11 < v11 )
        {
          v5 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        else
        {
          v8 = v10 + v11;
          v5 = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
        if ( v5 < 0 )
          goto LABEL_36;
        if ( v8 > *(_DWORD *)(a1 + 88) )
          goto LABEL_38;
      }
      v12 = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Append(
              *(_QWORD *)(a1 + 40) + 8LL,
              v4,
              *(_DWORD *)(a1 + 72));
      v5 = v12;
      if ( v12 < 0 )
      {
        v13 = v12;
        goto LABEL_37;
      }
    }
    v15 = GetLastError();
    v5 = v15;
    if ( v15 )
    {
      if ( v15 > 0 )
        v5 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_36;
    }
    goto LABEL_33;
  }
  v5 = -2147024882;
LABEL_36:
  v13 = v5;
LABEL_37:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
LABEL_38:
  *(_DWORD *)(a1 + 224) = v5;
  SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(a1 + 216));
  *(_DWORD *)(a1 + 80) = 0;
  v16 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v16 )
    WinHttpCloseHandle(v16);
  _InterlockedExchange((volatile __int32 *)(a1 + 228), 1);
  SetEvent(*(HANDLE *)(a1 + 104));
LABEL_41:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v4 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v4);
  }
  return (unsigned int)v5;
}
