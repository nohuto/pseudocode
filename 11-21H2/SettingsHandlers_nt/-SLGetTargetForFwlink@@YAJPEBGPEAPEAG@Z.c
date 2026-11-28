/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008E31C (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x180210D58 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180210E5C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802110F4 (--1CResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??4?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z @ 0x1802112DC (--4-$SP_COM@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAAEAV0@H@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180211640 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x180211A04 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x180212700 (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180212EBC (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SLGetTargetForFwlink(WCHAR *a1, const WCHAR **a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _WORD **v4; // r14
  const WCHAR **v5; // rsi
  int v7; // r12d
  int v8; // ecx
  int v9; // r15d
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  _QWORD *v12; // rsi
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  void *v16; // rcx
  void *v17; // rdi
  bool v18; // zf
  DWORD dwFlags; // eax
  void *v20; // rax
  void *v21; // rdi
  signed int v22; // eax
  signed int LastError; // eax
  _QWORD *v24; // r8
  void *v25; // rcx
  void *v26; // rsi
  DWORD v27; // r8d
  const WCHAR *v28; // rdx
  signed int v29; // eax
  void *v30; // rcx
  int v31; // eax
  unsigned int v32; // eax
  int v33; // ecx
  __int64 v34; // rax
  __int16 **v35; // rdx
  __int16 *i; // rax
  __int16 v37; // cx
  __int64 v38; // rax
  _WORD **v39; // rsi
  unsigned int v40; // r8d
  __int64 v41; // rax
  int v42; // r15d
  int v43; // eax
  signed int v44; // eax
  DWORD v45; // eax
  const WCHAR *v46; // rax
  __int64 v47; // rcx
  int v48; // edx
  __int64 v49; // rax
  const WCHAR **v51; // [rsp+40h] [rbp-79h] BYREF
  DWORD v52; // [rsp+48h] [rbp-71h]
  DWORD TickCount; // [rsp+4Ch] [rbp-6Dh] BYREF
  int v54; // [rsp+50h] [rbp-69h]
  int Buffer; // [rsp+54h] [rbp-65h] BYREF
  DWORD v56; // [rsp+58h] [rbp-61h] BYREF
  char v57[32]; // [rsp+60h] [rbp-59h] BYREF
  WCHAR *v58; // [rsp+80h] [rbp-39h]
  int v59; // [rsp+88h] [rbp-31h]
  int v60; // [rsp+8Ch] [rbp-2Dh]
  const WCHAR *v61; // [rsp+90h] [rbp-29h]
  int v62; // [rsp+98h] [rbp-21h]
  int v63; // [rsp+9Ch] [rbp-1Dh]
  const WCHAR ***v64; // [rsp+A0h] [rbp-19h]
  __int64 v65; // [rsp+A8h] [rbp-11h]
  DWORD *v66; // [rsp+B0h] [rbp-9h]
  __int64 v67; // [rsp+B8h] [rbp-1h]
  DWORD *p_TickCount; // [rsp+C0h] [rbp+7h]
  __int64 v69; // [rsp+C8h] [rbp+Fh]

  v51 = a2;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = a2;
  v54 = 0;
  v7 = 2;
  TickCount = GetTickCount();
  v52 = 0;
  if ( !v5 )
  {
    v8 = -2147024809;
    v9 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_105;
  }
  v10 = operator new(0xE8uLL);
  v11 = CWinHttpConnectionT<CEmptyType>::CWinHttpConnectionT<CEmptyType>(v10);
  v12 = v11;
  if ( v11 )
  {
    v9 = CWinHttpConnectionT<CEmptyType>::Init((__int64)v11);
    if ( v9 >= 0 )
    {
      v2 = (__int64)v12;
      v12 = 0LL;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    }
  }
  else
  {
    v9 = -2147024882;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v12 && _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(v12);
    operator delete(v12);
  }
  if ( v9 < 0 )
  {
LABEL_13:
    v13 = v9;
    goto LABEL_14;
  }
  v14 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v2, a1);
  v9 = v14;
  if ( v14 >= 0 )
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v2 + 228) == 1 && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 228), 0, 1) )
      {
        WaitForSingleObject(*(HANDLE *)(v2 + 104), 0xFFFFFFFF);
        ResetEvent(*(HANDLE *)(v2 + 104));
        ResetEvent(*(HANDLE *)(v2 + 48));
        v16 = *(void **)(v2 + 56);
        if ( v16 )
          ResetEvent(v16);
        *(_QWORD *)(v2 + 72) = 0LL;
        *(_QWORD *)(v2 + 84) = 0LL;
        *(_DWORD *)(v2 + 224) = 0;
        SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(v2 + 216));
        v17 = *(void **)(v2 + 40);
        if ( v17 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
          {
            CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v17);
            operator delete(v17);
          }
          *(_QWORD *)(v2 + 40) = 0LL;
        }
        v18 = *(_DWORD *)(v2 + 156) == 2;
        *(_DWORD *)(v2 + 80) = 0;
        dwFlags = 0x800000;
        if ( !v18 )
          dwFlags = 0;
        v9 = 0;
        v20 = WinHttpOpenRequest(
                *(HINTERNET *)(v2 + 120),
                L"GET",
                *(LPCWSTR *)(v2 + 200),
                L"HTTP/1.1",
                0LL,
                (LPCWSTR *)&`CWinHttpConnectionT<CEmptyType>::OpenRequest'::`2'::g_ppwszAcceptTypes,
                dwFlags);
        v21 = v20;
        if ( v20 )
        {
          Buffer = 2;
          if ( !WinHttpSetOption(v20, 0x3Fu, &Buffer, 4u)
            || (v24 = *(_QWORD **)(v2 + 32)) != 0LL && v24[1] && !WinHttpSetOption(v21, 0x26u, v24, 0x18u)
            || WinHttpSetStatusCallback(
                 v21,
                 CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic,
                 0x17E0000u,
                 0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
          {
            LastError = GetLastError();
            v9 = LastError;
            if ( LastError )
            {
              if ( LastError > 0 )
                v9 = (unsigned __int16)LastError | 0x80070000;
            }
            else
            {
              v9 = -2147467259;
            }
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
          }
          else
          {
            v25 = *(void **)(v2 + 128);
            v26 = v21;
            v21 = 0LL;
            if ( v25 )
              WinHttpCloseHandle(v25);
            *(_QWORD *)(v2 + 128) = v26;
          }
        }
        else
        {
          v22 = GetLastError();
          v9 = v22;
          if ( v22 )
          {
            if ( v22 > 0 )
              v9 = (unsigned __int16)v22 | 0x80070000;
          }
          else
          {
            v9 = -2147467259;
          }
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
          v21 = 0LL;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
        if ( v21 )
          WinHttpCloseHandle(v21);
        if ( v9 >= 0 )
        {
          v27 = *(_DWORD *)(v2 + 144);
          v28 = 0LL;
          if ( v27 )
            v28 = *(const WCHAR **)(v2 + 136);
          if ( WinHttpSendRequest(*(HINTERNET *)(v2 + 128), v28, v27, 0LL, 0, 0, 0LL) )
            goto LABEL_63;
          v29 = GetLastError();
          v9 = v29;
          if ( v29 )
          {
            if ( v29 > 0 )
              v9 = (unsigned __int16)v29 | 0x80070000;
          }
          else
          {
            v9 = -2147467259;
          }
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
          if ( v9 >= 0 )
            goto LABEL_63;
          goto LABEL_60;
        }
        v15 = v9;
      }
      else
      {
        v15 = -2147019873;
        v9 = -2147019873;
      }
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
LABEL_60:
      *(_DWORD *)(v2 + 224) = v9;
      SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>::operator=((_QWORD **)(v2 + 216));
      v30 = *(void **)(v2 + 128);
      *(_DWORD *)(v2 + 80) = 0;
      *(_QWORD *)(v2 + 128) = 0LL;
      if ( v30 )
        WinHttpCloseHandle(v30);
      _InterlockedExchange((volatile __int32 *)(v2 + 228), 1);
      SetEvent(*(HANDLE *)(v2 + 104));
LABEL_63:
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_103;
      if ( WaitForSingleObject(*(HANDLE *)(v2 + 104), 0xBB8u) )
      {
        v44 = GetLastError();
        v9 = v44;
        if ( v44 > 0 )
          v9 = (unsigned __int16)v44 | 0x80070000;
LABEL_103:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
        v3 = 0LL;
        goto LABEL_104;
      }
      v31 = *(_DWORD *)(v2 + 224);
      if ( v31 < 0 )
      {
        v32 = (unsigned __int16)v31 - 12002;
        if ( v32 <= 0x1C )
        {
          v33 = 402653217;
          if ( _bittest(&v33, v32) )
          {
            v34 = *(_QWORD *)(v2 + 32);
            if ( v34 )
            {
              if ( *(_QWORD *)(v34 + 8) )
              {
                v35 = (__int16 **)(v34 + 8);
                for ( i = *(__int16 **)(v34 + 8); *i && *i != 59; ++i )
                  ;
                v37 = *i;
                if ( *i == 59 )
                  v37 = *++i;
                if ( !v37 )
                  i = 0LL;
                *v35 = i;
                v38 = *(_QWORD *)(v2 + 32);
                if ( v38 )
                {
                  if ( *(_QWORD *)(v38 + 8) )
                    continue;
                }
              }
            }
          }
        }
      }
      v3 = *(_QWORD *)(v2 + 40);
      if ( v3 )
        _InterlockedIncrement((volatile signed __int32 *)v3);
      else
        v3 = 0LL;
      v39 = (_WORD **)v3;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( !v3 )
        goto LABEL_98;
      CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(v2);
      v41 = *(_QWORD *)(v3 + 40);
      if ( v41 )
      {
        v42 = *(_DWORD *)(v41 - 4);
        v54 = v42;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      }
      else
      {
        v42 = v54;
      }
      if ( !*(_DWORD *)(v3 + 32) || !v42 )
      {
        if ( !v4 )
        {
LABEL_98:
          v13 = -2147024809;
          v9 = -2147024809;
          goto LABEL_14;
        }
        v5 = v51;
        v43 = CMiscHelpersT<CEmptyType>::AssignString(v4[5], v51, v40);
        v9 = v43;
        if ( v43 < 0 )
        {
          v8 = v43;
          goto LABEL_3;
        }
        goto LABEL_105;
      }
      v9 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v2, *(WCHAR **)(v3 + 40));
      if ( v9 < 0 )
        goto LABEL_13;
      v3 = 0LL;
      if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      {
        CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v4);
        operator delete(v4);
      }
      v4 = v39;
      if ( ++v52 > 0xF )
      {
        v9 = -2147418113;
        goto LABEL_13;
      }
    }
  }
  v13 = v14;
LABEL_14:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
LABEL_104:
  v5 = v51;
LABEL_105:
  v45 = GetTickCount() - TickCount;
  if ( (unsigned int)dword_18032BB20 > 5
    && (qword_18032BB30 & 0x400000000000LL) != 0
    && (qword_18032BB38 & 0x400000000000LL) == qword_18032BB38 )
  {
    v56 = v45;
    v46 = 0LL;
    TickCount = v52;
    LODWORD(v51) = v9;
    if ( v5 )
      v46 = *v5;
    v69 = 4LL;
    p_TickCount = &TickCount;
    v66 = &v56;
    v64 = &v51;
    v67 = 4LL;
    v65 = 4LL;
    if ( v46 )
    {
      v47 = -1LL;
      do
        ++v47;
      while ( v46[v47] );
      v48 = 2 * v47 + 2;
    }
    else
    {
      v46 = &pszDefault;
      v48 = 2;
    }
    v61 = v46;
    v62 = v48;
    v63 = 0;
    if ( a1 )
    {
      v49 = -1LL;
      do
        ++v49;
      while ( a1[v49] );
      v7 = 2 * v49 + 2;
    }
    else
    {
      a1 = (WCHAR *)&pszDefault;
    }
    v58 = a1;
    v59 = v7;
    v60 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18032BB20,
      (unsigned __int8 *)dword_1802F34AE,
      0LL,
      0LL,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v57);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v4);
    operator delete(v4);
  }
  if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo(v3);
    operator delete((void *)v3);
  }
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>((_QWORD *)v2);
    operator delete((void *)v2);
  }
  return (unsigned int)v9;
}
