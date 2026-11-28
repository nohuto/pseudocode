/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18028BA30
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x18028BC50 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800E908C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800EFA98 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F09E0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18028B578 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18028B840 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18028BD40 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  unsigned int v2; // r12d
  int v3; // ebp
  void *v4; // r14
  signed int v5; // ebx
  int v6; // ecx
  int HeaderValue; // eax
  DWORD v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // rsi
  size_t v12; // r15
  int v13; // eax
  __int64 v14; // rcx
  signed int v15; // eax
  DWORD LastError; // eax
  HANDLE Handles[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  v2 = 0;
  Handles[0] = *(HANDLE *)(a1 + 56);
  Handles[1] = *(HANDLE *)(a1 + 104);
  v3 = 0;
  v4 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v19);
  if ( !v4 )
  {
    v19 = 0LL;
    v5 = -2147024882;
    goto LABEL_3;
  }
  v19 = v4;
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v5 = HeaderValue;
  if ( HeaderValue < 0 )
  {
LABEL_31:
    v6 = HeaderValue;
    goto LABEL_32;
  }
  while ( 1 )
  {
    if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), v4, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v5 = HeaderValue;
      goto LABEL_31;
    }
    v8 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v8 )
      break;
LABEL_9:
    v9 = *(_DWORD *)(a1 + 72);
    if ( !v9 )
    {
      *(_DWORD *)(a1 + 84) = 1;
      if ( v3 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( v3 )
      goto LABEL_34;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      if ( v9 + v10 < v10 )
      {
        v5 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v2 = v9 + v10;
        v5 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v5 < 0 )
        goto LABEL_3;
      if ( v2 > *(_DWORD *)(a1 + 88) )
        goto LABEL_33;
    }
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(unsigned int *)(a1 + 72);
    v13 = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
            v11 + 8,
            *(_DWORD *)(a1 + 72));
    v5 = v13;
    if ( v13 >= 0 )
    {
      memcpy_0((void *)(*(_QWORD *)(v11 + 8) + *(unsigned int *)(v11 + 16)), v4, v12);
      v14 = (unsigned int)(v12 + *(_DWORD *)(v11 + 16));
      *(_DWORD *)(v11 + 16) = v14;
      *(_BYTE *)(v14 + *(_QWORD *)(v11 + 8)) = 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_3;
  }
  if ( v8 == 1 )
  {
    v3 = 1;
    goto LABEL_9;
  }
  v15 = GetLastError();
  v5 = v15;
  if ( !v15 )
  {
    v5 = -2147467259;
    goto LABEL_3;
  }
  if ( v15 > 0 )
    v5 = (unsigned __int16)v15 | 0x80070000;
  if ( v5 >= 0 )
    goto LABEL_33;
LABEL_3:
  v6 = v5;
LABEL_32:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_33:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v5);
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v19);
  return (unsigned int)v5;
}
