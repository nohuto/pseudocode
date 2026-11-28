/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x180212540
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180213B40 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800874CC (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  char *v4; // rbx
  int v5; // ecx
  signed int v6; // edi
  signed int LastError; // eax
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  signed int v11; // eax
  char *v12; // rax
  HANDLE ProcessHeap; // rax
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  char *v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v16 = 0LL;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
    goto LABEL_2;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) == 0 )
    {
LABEL_2:
      v5 = -2147418113;
      v6 = -2147418113;
LABEL_3:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      goto LABEL_25;
    }
    v8 = dwBufferLength >> 1;
    if ( (unsigned __int64)dwBufferLength >> 1 == v8 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v6 = 0;
    }
    else
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v9, v8, &v16);
      v6 = v10;
      if ( v10 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
      v4 = v16;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
    {
LABEL_8:
      v5 = v6;
      goto LABEL_3;
    }
    if ( !WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", v4, &dwBufferLength, 0LL) )
    {
      v11 = GetLastError();
      v6 = v11;
      if ( v11 )
      {
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        v6 = -2147467259;
      }
      goto LABEL_8;
    }
    v12 = v4;
    v4 = 0LL;
    *a2 = v12;
  }
  else
  {
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 < 0 )
      goto LABEL_8;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4 - 4);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  return (unsigned int)v6;
}
