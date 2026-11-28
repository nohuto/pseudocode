/*
 * XREFs of ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180229510
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x180227B30 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180090B64 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WPP_SF_Sd @ 0x180215158 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180226270 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180226330 (--1_Trace@@QEAA@XZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x1802291C0 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::CreateATProcess(StartList *this, const unsigned __int16 *a2, struct Accommodation *a3)
{
  __int64 v4; // rdx
  int v5; // r8d
  __int64 v6; // rdx
  int v7; // r8d
  char *v8; // rsi
  int v9; // edi
  HSTRING__ *v10; // rbx
  DWORD v11; // eax
  signed int LastError; // eax
  HINSTANCE v13; // rsi
  char *v14; // rsi
  char *v15; // rsi
  __int64 v17; // rdx
  int v18; // r8d
  LPCWSTR lpDirectory; // [rsp+20h] [rbp-E0h]
  void *Block; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Parameters[256]; // [rsp+50h] [rbp-B0h] BYREF

  v21 = 0;
  _Trace::_Trace((_Trace *)v22, (const HSTRING__ *)L"StartList::CreateATProcess", &v21);
  if ( a2 && *a2 )
  {
    Block = 0LL;
    if ( StringCchLengthW(a2, 0x7FFFFFFFuLL, (unsigned __int64 *)&Block) < 0 )
      goto LABEL_22;
    v8 = (char *)Block + 260;
    if ( (char *)Block + 260 < Block )
      goto LABEL_22;
    Block = 0LL;
    if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, (unsigned __int64)v8) )
    {
      free(Block);
      v9 = -2147024882;
LABEL_23:
      _Trace::~_Trace((_Trace *)v22, v6, v7);
      return (unsigned int)v9;
    }
    v10 = (HSTRING__ *)Block;
    v11 = ExpandEnvironmentStringsW((LPCWSTR)a2, (LPWSTR)Block, (DWORD)v8);
    v9 = v11;
    if ( !v11 )
    {
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError <= 0 )
      {
LABEL_11:
        free(v10);
        goto LABEL_23;
      }
      v9 = (unsigned __int16)LastError;
LABEL_10:
      v9 |= 0x80070000;
      goto LABEL_11;
    }
    if ( v11 > (unsigned __int64)v8 )
    {
      free(v10);
      v9 = -2147024774;
      goto LABEL_23;
    }
    StringCchPrintfW((unsigned __int16 *)Parameters, 0x100uLL, (size_t *)L"%s %s %s");
    v13 = ShellExecuteW(0LL, 0LL, (LPCWSTR)v10, Parameters, 0LL, 5);
    if ( (__int64)v13 <= 32 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(lpDirectory) = (_DWORD)v13;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
          v10,
          lpDirectory);
      }
      v14 = (char *)v13 - 2;
      if ( !v14 || (v15 = v14 - 1) == 0LL || v15 == (char *)8 )
      {
        if ( v9 <= 0 )
          goto LABEL_11;
        v9 = (unsigned __int16)v9;
        goto LABEL_10;
      }
      free(v10);
LABEL_22:
      v9 = -2147467259;
      goto LABEL_23;
    }
    free(v10);
    _Trace::~_Trace((_Trace *)v22, v17, v18);
    return 0LL;
  }
  else
  {
    _Trace::~_Trace((_Trace *)v22, v4, v5);
    return 2147942487LL;
  }
}
