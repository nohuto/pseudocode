/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18028C1C8
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18028D630 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x18005588C (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800E908C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800F0C70 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  signed int v5; // ebx
  signed int LastError; // eax
  __int64 v7; // rcx
  int CchBufferN; // eax
  LPVOID v9; // rdi
  DWORD v10; // eax
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  LPVOID lpBuffer; // [rsp+60h] [rbp+18h] BYREF

  lpBuffer = 0LL;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
  {
LABEL_2:
    v4 = -2147418113;
    v5 = -2147418113;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) != 0 )
    {
      CchBufferN = STRAPI_CreateCchBufferN(v7, (unsigned __int64)dwBufferLength >> 1, (unsigned __int16 **)&lpBuffer);
      v5 = CchBufferN;
      if ( CchBufferN >= 0 )
      {
        v9 = lpBuffer;
        if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", lpBuffer, &dwBufferLength, 0LL) )
        {
          lpBuffer = 0LL;
          *a2 = v9;
          goto LABEL_15;
        }
        v10 = GetLastError();
        CchBufferN = SErrorConverterT<CEmptyType>::C_LR2HR(v10);
        v5 = CchBufferN;
      }
      v4 = CchBufferN;
      goto LABEL_3;
    }
    goto LABEL_2;
  }
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
  if ( v5 < 0 )
  {
    v4 = v5;
    goto LABEL_3;
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&lpBuffer);
  return (unsigned int)v5;
}
