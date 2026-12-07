/*
 * XREFs of ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z
 * Callers:
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(
        __int16 a1,
        int a2,
        _QWORD *a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  _DWORD *v7; // rdi
  __int64 v8; // rax
  unsigned int v10; // [rsp+50h] [rbp+8h]
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  LOWORD(v10) = a1;
  v11 = 0LL;
  v5 = 0;
  if ( !a2 )
  {
    *a3 = 0LL;
    goto LABEL_18;
  }
  v6 = 2 * a2;
  if ( (unsigned int)(2 * a2) >> 1 != a2 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v6 = v10;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 >= 0 )
  {
    if ( v6 + 4 < v6 )
    {
      v5 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v6 += 4;
      v5 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 >= 0 )
    {
      v7 = MemoryAlloc(v6);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
      if ( v7 )
      {
        v11 = v7;
        if ( a2 )
        {
          *v7 = a2 - 1;
          v5 = 0;
        }
        else
        {
          v5 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
        if ( v5 >= 0 )
        {
          v8 = (unsigned int)*v7;
          v11 = 0LL;
          v5 = 0;
          *((_WORD *)v7 + v8 + 2) = 0;
          *a3 = v7 + 1;
          goto LABEL_18;
        }
      }
      else
      {
        v11 = 0LL;
        v5 = -2147024882;
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  return (unsigned int)v5;
}
