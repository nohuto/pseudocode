/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F9FC4
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801F7F40 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_Sd @ 0x1801E4A18 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F61F8 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F62F8 (--1_Trace@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const WCHAR *a2, struct Accommodation *a3)
{
  __int64 v4; // rdx
  int v5; // r8d
  __int64 v6; // rcx
  const WCHAR *v7; // rax
  int v8; // r8d
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  size_t v11; // rcx
  WCHAR *v12; // rax
  WCHAR *v13; // rbx
  DWORD v14; // eax
  int v15; // edi
  signed int LastError; // eax
  HINSTANCE v17; // rsi
  __int64 v19; // rdx
  int v20; // r8d
  LPCWSTR lpDirectory; // [rsp+20h] [rbp-268h]
  int v22; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v23[16]; // [rsp+38h] [rbp-250h] BYREF
  WCHAR *v24; // [rsp+48h] [rbp-240h]
  WCHAR Parameters[256]; // [rsp+50h] [rbp-238h] BYREF

  v22 = 0;
  _Trace::_Trace((_Trace *)v23, (const WCHAR *)L"StartList::CreateATProcess", &v22);
  if ( !a2 || !*a2 )
  {
    _Trace::~_Trace((_Trace *)v23, v4, v5);
    return 2147942487LL;
  }
  v6 = 0x7FFFFFFFLL;
  v7 = a2;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 0x7FFFFFFF - v6;
  v9 = (0x7FFFFFFF - v6) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64);
  if ( !v6 )
    goto LABEL_29;
  v10 = v9 + 260;
  if ( v9 + 260 < v9 )
    goto LABEL_29;
  if ( v9 == -260LL )
  {
    v11 = 0LL;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v10 < 2 )
    {
LABEL_32:
      free(0LL);
      v15 = -2147024882;
      goto LABEL_30;
    }
    v11 = 2 * v10;
  }
  v12 = (WCHAR *)malloc(v11);
  v13 = v12;
  v24 = v12;
  if ( !v12 )
    goto LABEL_32;
  v14 = ExpandEnvironmentStringsW(a2, v12, v10);
  v15 = v14;
  if ( !v14 )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( LastError <= 0 )
    {
LABEL_17:
      free(v13);
LABEL_30:
      _Trace::~_Trace((_Trace *)v23, v9, v8);
      return (unsigned int)v15;
    }
    v15 = (unsigned __int16)LastError;
LABEL_16:
    v15 |= 0x80070000;
    goto LABEL_17;
  }
  if ( v14 > v10 )
  {
    free(v13);
    v15 = -2147024774;
    goto LABEL_30;
  }
  StringCchPrintfW((wchar_t *)Parameters, 256LL, L"%s %s %s");
  v17 = ShellExecuteW(0LL, 0LL, v13, Parameters, 0LL, 5);
  if ( (__int64)v17 <= 32 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      LODWORD(lpDirectory) = (_DWORD)v17;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
        v13,
        lpDirectory);
    }
    if ( (((unsigned __int64)v17 - 2) & 0xFFFFFFFFFFFFFFF6uLL) == 0 && v17 != (HINSTANCE)10 )
    {
      if ( v15 <= 0 )
        goto LABEL_17;
      v15 = (unsigned __int16)v15;
      goto LABEL_16;
    }
    free(v13);
LABEL_29:
    v15 = -2147467259;
    goto LABEL_30;
  }
  free(v13);
  _Trace::~_Trace((_Trace *)v23, v19, v20);
  return 0LL;
}
