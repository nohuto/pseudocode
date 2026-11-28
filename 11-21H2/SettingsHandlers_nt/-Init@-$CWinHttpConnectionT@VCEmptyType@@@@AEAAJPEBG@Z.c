/*
 * XREFs of ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x180212700
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Init(__int64 a1)
{
  void *v2; // rdi
  void *v3; // rbx
  void *v4; // rsi
  void *v5; // rax
  void *v6; // rbp
  signed int LastError; // eax
  signed int v8; // r14d
  int v9; // r12d
  HANDLE EventW; // rax
  HANDLE v11; // rax
  HANDLE v12; // rax
  signed int v13; // eax
  bool v14; // zf
  signed int v15; // eax
  void *v16; // r15
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  int v22; // [rsp+30h] [rbp-188h]
  HANDLE v23; // [rsp+38h] [rbp-180h]
  __int64 Buffer; // [rsp+40h] [rbp-178h] BYREF
  void *v25; // [rsp+48h] [rbp-170h] BYREF
  HANDLE v26; // [rsp+50h] [rbp-168h]
  HANDLE v27; // [rsp+58h] [rbp-160h]
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-158h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = WinHttpOpen(L"Activation UX Library", 0, 0LL, 0LL, 0x10000000u);
  if ( !v5 )
  {
    v6 = 0LL;
    goto LABEL_3;
  }
  Buffer = a1;
  v6 = v5;
  if ( !WinHttpSetOption(v5, 0x2Du, &Buffer, 8u) )
    goto LABEL_3;
  v9 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v23 = EventW;
  if ( !EventW
    || (v2 = EventW, v11 = CreateEventW(0LL, 1, 0, 0LL), (v26 = v11) == 0LL)
    || (v3 = v11, v12 = CreateEventW(0LL, 0, 0, 0LL), (v27 = v12) == 0LL) )
  {
LABEL_3:
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_7;
    }
LABEL_4:
    v8 = -2147467259;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_39;
  }
  v4 = v12;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  v8 = 0;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId != 2 || VersionInformation.dwMajorVersion < 6 )
      v9 = 0;
  }
  else
  {
    v13 = GetLastError();
    v8 = v13;
    if ( v13 )
    {
      if ( v13 > 0 )
        v8 = (unsigned __int16)v13 | 0x80070000;
    }
    else
    {
      v8 = -2147467259;
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    v9 = v22;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_7;
  if ( v9 )
  {
    v25 = v2;
    v14 = !WinHttpSetOption(v6, 0x63u, &v25, 8u);
  }
  else
  {
    v14 = (WINHTTP_STATUS_CALLBACK)((char *)WinHttpSetStatusCallback(
                                              v6,
                                              CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic,
                                              0xC00u,
                                              0LL)
                                  + 1) == 0LL;
  }
  if ( v14 )
  {
    v15 = GetLastError();
    v8 = v15;
    if ( v15 )
    {
      if ( v15 > 0 )
        v8 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_7;
    }
    goto LABEL_4;
  }
  v16 = v6;
  *(_QWORD *)(a1 + 8) = v6;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v17 = *(void **)(a1 + 96);
  v8 = 0;
  v2 = 0LL;
  if ( v17 )
    CloseHandle(v17);
  v3 = 0LL;
  *(_QWORD *)(a1 + 96) = v23;
  v18 = *(void **)(a1 + 104);
  if ( v18 )
    CloseHandle(v18);
  v4 = 0LL;
  *(_QWORD *)(a1 + 104) = v26;
  v19 = *(void **)(a1 + 48);
  if ( v19 )
    CloseHandle(v19);
  v6 = 0LL;
  *(_QWORD *)(a1 + 48) = v27;
  v20 = *(void **)(a1 + 112);
  if ( v20 )
    WinHttpCloseHandle(v20);
  *(_QWORD *)(a1 + 112) = v16;
  *(_DWORD *)(a1 + 208) = v9;
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v4 )
    CloseHandle(v4);
  if ( v3 )
    CloseHandle(v3);
  if ( v2 )
    CloseHandle(v2);
  if ( v6 )
    WinHttpCloseHandle(v6);
  return (unsigned int)v8;
}
