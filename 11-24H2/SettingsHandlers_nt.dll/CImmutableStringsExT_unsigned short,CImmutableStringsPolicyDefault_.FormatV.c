/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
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
  void *v10; // r14
  int v11; // eax
  int v12; // ecx
  void *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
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
      {
        goto LABEL_21;
      }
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
      {
        goto LABEL_21;
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      v10 = MemoryAlloc(v7);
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
      v8 = StringCchVPrintfW((wchar_t *)v10, v5, a2, v16);
      v9 = v8;
    }
    while ( v8 == -2147024774 );
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create((unsigned __int16 *)v10, &v15);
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
         || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Buffer, a1), v9 = v8, v8 < 0) )
  {
LABEL_24:
    v12 = v8;
LABEL_25:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v6 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
  }
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return (unsigned int)v9;
}
