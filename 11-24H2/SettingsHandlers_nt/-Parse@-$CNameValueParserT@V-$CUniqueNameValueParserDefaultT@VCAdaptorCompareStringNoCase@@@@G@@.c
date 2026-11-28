/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18028EEE8
 * Callers:
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z @ 0x18028F0B0 (-Parse@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F09E0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800F5C70 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18028B220 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18028B220.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x18028EDEC (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        _WORD *a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  void **v5; // rsi
  int v6; // r14d
  unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // rdx
  int v9; // eax
  int v10; // ecx
  unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // rdx
  int v13; // eax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  void *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF

  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)&v15);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v17);
  v4 = 0;
  v18 = 1;
  v5 = (void **)&v15;
  if ( !a1 )
    goto LABEL_37;
  v6 = v16;
  while ( *a1 )
  {
    if ( *a1 == 59 )
    {
      if ( v6 )
      {
        if ( v5 != v17 )
          goto LABEL_24;
        if ( *++a1 == 59 )
        {
LABEL_19:
          v9 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                 (__int64)v5,
                 a1,
                 1u);
          v4 = v9;
          if ( v9 < 0 )
            goto LABEL_23;
          ++a1;
          v6 = v16;
        }
        else
        {
          v7 = (unsigned __int16 *)v17[0];
          if ( !v17[0] )
            v7 = (unsigned __int16 *)&LocaleName;
          v8 = v15;
          if ( !v15 )
            v8 = (unsigned __int16 *)&LocaleName;
          v9 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v8, v7, &v18);
          v4 = v9;
          if ( v9 < 0 )
          {
LABEL_23:
            v10 = v9;
LABEL_25:
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
            goto LABEL_37;
          }
          if ( !v18 )
          {
            v4 = 1;
            goto LABEL_37;
          }
          SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v15);
          v16 = 0LL;
          v6 = 0;
          SP<unsigned short,SP_MEM<unsigned short>>::Reset(v17);
          v17[1] = 0LL;
          v5 = (void **)&v15;
        }
      }
      else
      {
        ++a1;
      }
    }
    else
    {
      if ( *a1 != 61 || v5 != (void **)&v15 )
        goto LABEL_19;
      ++a1;
      v5 = v17;
    }
  }
  if ( v5 == (void **)&v15 )
  {
    if ( v6 )
    {
LABEL_24:
      v10 = -2147024809;
      v4 = -2147024809;
      goto LABEL_25;
    }
  }
  else
  {
    v11 = (unsigned __int16 *)v17[0];
    if ( !v17[0] )
      v11 = (unsigned __int16 *)&LocaleName;
    v12 = v15;
    if ( !v15 )
      v12 = (unsigned __int16 *)&LocaleName;
    v13 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v12, v11, &v18);
    v4 = v13;
    if ( v13 < 0 )
    {
      v10 = v13;
      goto LABEL_25;
    }
    if ( !v18 )
      v4 = 1;
  }
LABEL_37:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v17);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v15);
  return v4;
}
