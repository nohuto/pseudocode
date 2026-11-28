/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180213B40
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180213F40 (-WinHttpStatusCallbackStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802110F4 (--1CResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802112DC (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x180212540 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        __int64 Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v7; // ebx
  signed int v8; // eax
  bool v9; // sf
  void *v10; // rcx
  _OWORD *v11; // rbx
  void *v12; // rsi
  HANDLE ProcessHeap; // rax
  void *v14; // rsi
  int v15; // ecx
  void *v16; // r9
  signed int LastError; // eax
  __int64 v18; // r14
  int v19; // ecx
  __int64 v20; // rbx
  HANDLE v21; // rax
  int ResolvedUrl; // eax
  HANDLE EventW; // r14
  void *v24; // rcx
  signed int v25; // eax
  void *v26; // rcx
  void *v27; // rcx
  DWORD dwBufferLength; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0;
  switch ( a3 )
  {
    case 0x800:
      v10 = *(void **)(Context + 96);
      goto LABEL_55;
    case 0x20000:
      v11 = operator new(0x30uLL);
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
      *(_DWORD *)v11 = 1;
      *((_QWORD *)v11 + 1) = 0LL;
      v12 = (void *)*((_QWORD *)v11 + 1);
      if ( v12 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
        *((_QWORD *)v11 + 1) = 0LL;
      }
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 5) = 0LL;
      v14 = *(void **)(Context + 40);
      if ( v14 && _InterlockedExchangeAdd((volatile signed __int32 *)v14, 0xFFFFFFFF) == 1 )
      {
        CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v14);
        operator delete(v14);
      }
      *(_QWORD *)(Context + 40) = v11;
      if ( !v11 )
      {
        v7 = -2147024882;
LABEL_22:
        v15 = v7;
LABEL_23:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
        break;
      }
      v16 = (char *)v11 + 28;
      v7 = 0;
      dwBufferLength = 4;
      if ( !WinHttpQueryHeaders(*(HINTERNET *)(Context + 128), 0x20000013u, 0LL, v16, &dwBufferLength, 0LL) )
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError )
        {
          if ( LastError > 0 )
            v7 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v7 = -2147467259;
        }
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_22;
      v18 = *(_QWORD *)(Context + 40);
      v19 = *(_DWORD *)(v18 + 28);
      if ( (unsigned int)(v19 - 300) <= 3 || v19 == 307 )
      {
        v20 = *(_QWORD *)(v18 + 40);
        if ( v20 )
        {
          v21 = GetProcessHeap();
          HeapFree(v21, 0, (LPVOID)(v20 - 4));
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          *(_QWORD *)(v18 + 40) = 0LL;
          v18 = *(_QWORD *)(Context + 40);
        }
        ResolvedUrl = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(Context, (_QWORD *)(v18 + 40));
        v7 = ResolvedUrl;
        if ( ResolvedUrl < 0 )
        {
          v15 = ResolvedUrl;
          goto LABEL_23;
        }
        *(_DWORD *)(*(_QWORD *)(Context + 40) + 32LL) = 1;
      }
      if ( !*(_DWORD *)(Context + 80) )
      {
        *(_DWORD *)(Context + 224) = 0;
        SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(Context + 216));
        *(_DWORD *)(Context + 80) = 0;
        v26 = *(void **)(Context + 128);
        *(_QWORD *)(Context + 128) = 0LL;
        if ( v26 )
          WinHttpCloseHandle(v26);
        _InterlockedExchange((volatile __int32 *)(Context + 228), 1);
        v10 = *(void **)(Context + 104);
        goto LABEL_55;
      }
      if ( !*(_QWORD *)(Context + 64) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v24 = *(void **)(Context + 56);
        if ( v24 )
          CloseHandle(v24);
        if ( !EventW )
        {
          *(_QWORD *)(Context + 56) = 0LL;
          goto LABEL_45;
        }
        *(_QWORD *)(Context + 56) = EventW;
        if ( !RegisterWaitForSingleObject(
                (PHANDLE)(Context + 64),
                *(HANDLE *)(Context + 48),
                (WAITORTIMERCALLBACK)CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                (PVOID)Context,
                0xFFFFFFFF,
                0) )
        {
LABEL_45:
          v25 = GetLastError();
          v7 = v25;
          if ( v25 )
          {
            if ( v25 > 0 )
              v7 = (unsigned __int16)v25 | 0x80070000;
            goto LABEL_22;
          }
LABEL_46:
          v7 = -2147467259;
          goto LABEL_22;
        }
      }
      *(_DWORD *)(Context + 72) = 0;
      *(_DWORD *)(Context + 76) = 1;
      v10 = *(void **)(Context + 48);
      goto LABEL_55;
    case 0x80000:
      *(_DWORD *)(Context + 72) = a5;
      v10 = *(void **)(Context + 56);
LABEL_55:
      SetEvent(v10);
      break;
    case 0x200000:
      v7 = *(_DWORD *)(a4 + 8);
      v9 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v9 = v7 < 0;
      }
      if ( v9 )
        goto LABEL_22;
      break;
    case 0x400000:
      SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(Context + 216));
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
      {
        v8 = GetLastError();
        v7 = v8;
        if ( v8 )
        {
          if ( v8 > 0 )
            v7 = (unsigned __int16)v8 | 0x80070000;
          goto LABEL_22;
        }
        goto LABEL_46;
      }
      break;
  }
  if ( !*(_DWORD *)(Context + 76) && v7 < 0 )
  {
    *(_DWORD *)(Context + 224) = v7;
    SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(Context + 216));
    *(_DWORD *)(Context + 80) = 0;
    v27 = *(void **)(Context + 128);
    *(_QWORD *)(Context + 128) = 0LL;
    if ( v27 )
      WinHttpCloseHandle(v27);
    _InterlockedExchange((volatile __int32 *)(Context + 228), 1);
    SetEvent(*(HANDLE *)(Context + 104));
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
