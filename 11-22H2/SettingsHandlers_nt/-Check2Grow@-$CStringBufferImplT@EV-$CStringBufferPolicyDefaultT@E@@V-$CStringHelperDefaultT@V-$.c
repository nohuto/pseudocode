/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18023ECA8
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18023F164 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008F8E8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  unsigned int v7; // eax
  SIZE_T v8; // rbp
  void *v9; // rbp
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  v5 = a2 + *(_DWORD *)(a1 + 8);
  if ( v5 < a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v5 = a3;
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v5 && *(_QWORD *)a1 )
    {
      v6 = 0;
      goto LABEL_26;
    }
    v7 = *(_DWORD *)(a1 + 8);
    if ( v7 + a2 < v7 )
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v5 = v7 + a2;
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      if ( v5 + 1024 < v5 )
      {
        v6 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v5 += 1024;
        v6 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 >= 0 )
      {
        if ( v5 < 0x2000000 )
        {
          v8 = v5;
          if ( (unsigned __int64)v5 + 1 < v5 )
          {
            v6 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v8 = v5 + 1LL;
            v6 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
          if ( v6 >= 0 )
          {
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v6 = 0;
            v9 = MemoryAlloc(v8);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v12);
            if ( v9 )
            {
              memcpy_0(v9, *(const void **)a1, *(unsigned int *)(a1 + 8));
              *((_BYTE *)v9 + *(unsigned int *)(a1 + 8)) = 0;
              *(_DWORD *)(a1 + 12) = v5;
              v12 = 0LL;
              SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
              *(_QWORD *)a1 = v9;
              goto LABEL_26;
            }
            v12 = 0LL;
            v6 = -2147024882;
          }
        }
        else
        {
          v6 = -2147024774;
        }
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v12);
  return (unsigned int)v6;
}
