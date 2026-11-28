/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18028B578
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18028BA30 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800EFA98 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F09E0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ecx
  int v6; // ebx
  unsigned int v7; // eax
  SIZE_T v8; // rbp
  void *v9; // rbp
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = 0;
  v5 = a2 + *(_DWORD *)(a1 + 8);
  if ( v5 < a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v4 = v5;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v4 && *(_QWORD *)a1 )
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
      v4 = v7 + a2;
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      if ( v4 + 1024 < v4 )
      {
        v6 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v4 += 1024;
        v6 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 >= 0 )
      {
        if ( v4 < 0x2000000 )
        {
          v8 = v4;
          if ( (unsigned __int64)v4 + 1 < v4 )
          {
            v6 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
          else
          {
            v8 = v4 + 1LL;
            v6 = 0;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
          if ( v6 >= 0 )
          {
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v6 = 0;
            v9 = MemoryAlloc(v8);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
            if ( v9 )
            {
              memcpy_0(v9, *(const void **)a1, *(unsigned int *)(a1 + 8));
              *((_BYTE *)v9 + *(unsigned int *)(a1 + 8)) = 0;
              *(_DWORD *)(a1 + 12) = v4;
              v11 = 0LL;
              SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
              *(_QWORD *)a1 = v9;
              goto LABEL_26;
            }
            v11 = 0LL;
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
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  return (unsigned int)v6;
}
