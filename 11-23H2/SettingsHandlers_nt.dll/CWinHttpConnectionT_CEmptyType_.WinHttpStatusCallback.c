/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        char *Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v7; // esi
  bool v8; // sf
  void *v9; // rcx
  char *v10; // rdi
  char *v11; // rbx
  int v12; // ecx
  int HeaderValue; // eax
  HANDLE EventW; // rdi
  DWORD LastError; // eax
  void *v16; // rdx

  v7 = 0;
  switch ( a3 )
  {
    case 0x800:
      v9 = (void *)*((_QWORD *)Context + 12);
      goto LABEL_36;
    case 0x20000:
      v10 = (char *)operator new(48LL);
      *(_OWORD *)v10 = 0LL;
      *((_OWORD *)v10 + 1) = 0LL;
      *((_OWORD *)v10 + 2) = 0LL;
      *(_DWORD *)v10 = 1;
      *((_QWORD *)v10 + 1) = 0LL;
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)v10 + 1);
      *((_QWORD *)v10 + 2) = 0LL;
      *((_QWORD *)v10 + 5) = 0LL;
      v11 = Context + 40;
      SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)Context + 5);
      *((_QWORD *)Context + 5) = v10;
      if ( !v10 )
      {
        v7 = -2147024882;
        goto LABEL_15;
      }
      HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue((__int64)Context, 19, v10 + 28);
      v7 = HeaderValue;
      if ( HeaderValue < 0 )
      {
LABEL_18:
        v12 = HeaderValue;
        goto LABEL_16;
      }
      if ( *(_DWORD *)(*(_QWORD *)v11 + 28LL) == 300
        || *(_DWORD *)(*(_QWORD *)v11 + 28LL) == 301
        || *(_DWORD *)(*(_QWORD *)v11 + 28LL) == 302
        || *(_DWORD *)(*(_QWORD *)v11 + 28LL) == 303
        || *(_DWORD *)(*(_QWORD *)v11 + 28LL) == 307 )
      {
        SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(*(_QWORD *)v11 + 40LL));
        HeaderValue = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(
                        (__int64)Context,
                        (_QWORD *)(*(_QWORD *)v11 + 40LL));
        v7 = HeaderValue;
        if ( HeaderValue < 0 )
        {
          goto LABEL_18;
        }
        *(_DWORD *)(*(_QWORD *)v11 + 32LL) = 1;
      }
      if ( !*((_DWORD *)Context + 20) )
      {
        CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, 0);
        break;
      }
      if ( !*((_QWORD *)Context + 8) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        SH<void *,SH_HANDLE>::Reset((void **)Context + 7);
        *((_QWORD *)Context + 7) = EventW;
        if ( !EventW )
        {
          goto LABEL_29;
        }
        v16 = (void *)*((_QWORD *)Context + 6);
        if ( !v16 )
        {
          v16 = 0LL;
        }
        if ( !RegisterWaitForSingleObject(
                (PHANDLE)Context + 8,
                v16,
                (WAITORTIMERCALLBACK)CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                Context,
                0xFFFFFFFF,
                0) )
        {
          goto LABEL_29;
        }
      }
      *((_DWORD *)Context + 18) = 0;
      *((_DWORD *)Context + 19) = 1;
      v9 = (void *)*((_QWORD *)Context + 6);
      goto LABEL_36;
    case 0x80000:
      *((_DWORD *)Context + 18) = a5;
      v9 = (void *)*((_QWORD *)Context + 7);
LABEL_36:
      if ( !v9 )
      {
        v9 = 0LL;
      }
      SetEvent(v9);
      break;
    case 0x200000:
      v7 = *(_DWORD *)(a4 + 8);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v8 = v7 < 0;
      }
      if ( !v8 )
      {
        break;
      }
LABEL_15:
      v12 = v7;
LABEL_16:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
      break;
    case 0x400000:
      SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)Context + 27);
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
      {
LABEL_29:
        LastError = GetLastError();
        HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
        v7 = HeaderValue;
        goto LABEL_18;
      }
      break;
  }
  if ( !*((_DWORD *)Context + 19) && v7 < 0 )
  {
    CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, v7);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
