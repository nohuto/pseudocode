/*
 * XREFs of ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x180095E80
 * Callers:
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x1800960BC (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18001FC5C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180084B4C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180096100 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::AppendFormatWorker<long (*)(unsigned short *,unsigned __int64,unsigned short const *,char *)>(
        __int64 a1,
        __int64 a2,
        size_t *a3,
        va_list a4)
{
  unsigned int v7; // r14d
  unsigned int *v8; // rsi
  int v9; // eax
  int v10; // ebx
  int v11; // ecx
  int StringCch; // eax
  int v13; // r8d

  v7 = 1024;
  if ( *(_QWORD *)a1 )
  {
    v8 = (unsigned int *)(a1 + 8);
    goto LABEL_7;
  }
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_DWORD *)(a1 + 12) = 0;
  v8 = (unsigned int *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 0;
  v9 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
         a1,
         1024LL,
         1LL);
  v10 = v9;
  if ( v9 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v10 >= 0 )
  {
LABEL_7:
    while ( 1 )
    {
      StringCch = StringCchVPrintfW(
                    (unsigned __int16 *)(*(_QWORD *)a1 + 2LL * *v8),
                    *(_DWORD *)(a1 + 12) - *v8 + 1,
                    a3,
                    a4);
      v10 = StringCch;
      if ( StringCch >= 0 )
        break;
      if ( StringCch != -2147024774 )
        goto LABEL_15;
      *(_WORD *)(*(_QWORD *)a1 + 2LL * *v8) = 0;
      if ( v7 >= 0x8000 )
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      1024LL,
                      1LL);
        v10 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
      }
      else
      {
        StringCch = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                      a1,
                      v7,
                      1LL);
        v10 = StringCch;
        if ( StringCch < 0 )
          goto LABEL_15;
        v7 *= 2;
      }
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*(const unsigned __int16 **)a1, v8, v13);
    v10 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_17;
LABEL_15:
    v11 = StringCch;
  }
  else
  {
    v11 = v10;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  return (unsigned int)v10;
}
