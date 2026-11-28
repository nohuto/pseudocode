/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800EB748
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800F0D3C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013680 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180055864 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800E90F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800EFA98 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F09E0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(
        __int64 *a1,
        const unsigned __int16 *a2,
        char *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // r15d
  int v8; // eax
  int v9; // edi
  wchar_t *v10; // r14
  int v11; // eax
  int v12; // ecx
  wchar_t *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h]
  char *v16; // [rsp+30h] [rbp-D0h]
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v14 = 0LL;
  v16 = a3;
  v5 = 260;
  v6 = 0LL;
  v7 = 0;
  v15 = 0LL;
  v8 = StringCchVPrintfW(Buffer, 260LL, a2, a3);
  v9 = v8;
  if ( v8 == -2147024774 )
  {
    do
    {
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v5 *= 2;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v5 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v7 = 2 * v5;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v7 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 < 0 )
        goto LABEL_21;
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      v10 = (wchar_t *)MemoryAlloc(v7);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      if ( !v10 )
      {
        v14 = 0LL;
        v9 = -2147024882;
LABEL_21:
        v12 = v9;
        goto LABEL_25;
      }
      v14 = v10;
      v8 = StringCchVPrintfW(v10, v5, a2, v16);
      v9 = v8;
    }
    while ( v8 == -2147024774 );
    if ( v8 < 0 )
      goto LABEL_24;
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v10);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      *a1 = v15;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
      v6 = v15;
    }
  }
  else if ( v8 < 0
         || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Buffer), v9 = v8, v8 < 0) )
  {
LABEL_24:
    v12 = v8;
LABEL_25:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v6 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return (unsigned int)v9;
}
