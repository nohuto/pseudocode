/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18023F164
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x18023F390 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008F8E8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18023ECA8 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18023EF74 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18023F47C (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  int v2; // ebp
  void *v3; // r14
  signed int v4; // ebx
  int v5; // ecx
  int HeaderValue; // eax
  unsigned int v7; // r12d
  DWORD v8; // eax
  unsigned int v9; // r8d
  int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rsi
  size_t v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  signed int v16; // eax
  DWORD LastError; // eax
  HANDLE Handles[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = 0LL;
  Handles[0] = *(HANDLE *)(a1 + 56);
  Handles[1] = *(HANDLE *)(a1 + 104);
  v2 = 0;
  v3 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v20);
  if ( !v3 )
  {
    v20 = 0LL;
    v4 = -2147024882;
    goto LABEL_3;
  }
  v20 = v3;
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v4 = HeaderValue;
  if ( HeaderValue < 0 )
  {
LABEL_32:
    v5 = HeaderValue;
    goto LABEL_33;
  }
  v7 = (unsigned int)v20;
  while ( 1 )
  {
    if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), v3, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v4 = HeaderValue;
      goto LABEL_32;
    }
    v8 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v8 )
      break;
LABEL_10:
    v10 = *(_DWORD *)(a1 + 72);
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 84) = 1;
      if ( v2 )
        goto LABEL_35;
      goto LABEL_34;
    }
    if ( v2 )
      goto LABEL_35;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      if ( v10 + v11 < v11 )
      {
        v4 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v7 = v10 + v11;
        v4 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
      if ( v4 < 0 )
        goto LABEL_3;
      if ( v7 > *(_DWORD *)(a1 + 88) )
        goto LABEL_34;
    }
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(unsigned int *)(a1 + 72);
    v14 = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
            v12 + 8,
            *(_DWORD *)(a1 + 72),
            v9);
    v4 = v14;
    if ( v14 >= 0 )
    {
      memcpy_0((void *)(*(_QWORD *)(v12 + 8) + *(unsigned int *)(v12 + 16)), v3, v13);
      v15 = (unsigned int)(v13 + *(_DWORD *)(v12 + 16));
      *(_DWORD *)(v12 + 16) = v15;
      *(_BYTE *)(v15 + *(_QWORD *)(v12 + 8)) = 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    if ( v4 < 0 )
      goto LABEL_3;
  }
  if ( v8 == 1 )
  {
    v2 = 1;
    goto LABEL_10;
  }
  v16 = GetLastError();
  v4 = v16;
  if ( !v16 )
  {
    v4 = -2147467259;
    goto LABEL_3;
  }
  if ( v16 > 0 )
    v4 = (unsigned __int16)v16 | 0x80070000;
  if ( v4 >= 0 )
    goto LABEL_34;
LABEL_3:
  v5 = v4;
LABEL_33:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_34:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v4);
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v20);
  return (unsigned int)v4;
}
