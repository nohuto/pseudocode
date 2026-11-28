/*
 * XREFs of ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180242EE8
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180242B3C (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18009074C (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x180241510 (--1-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x180241DEC (-Insert@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z.c)
 *     ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180242E44 (-Swap@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::TokenizeString(wchar_t *Src, __int64 a2, int *a3)
{
  wchar_t *v4; // rdi
  int v5; // r14d
  unsigned int v6; // ebx
  wchar_t *v7; // rsi
  wchar_t *v8; // rax
  int v9; // eax
  int v10; // ecx
  _QWORD v12[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp+30h] BYREF

  v4 = Src;
  v12[0] = 0LL;
  v5 = 0;
  v12[1] = 0LL;
  v14 = 0LL;
  v6 = 0;
  if ( Src && *Src && a3 )
  {
    v7 = Src;
    while ( v7 )
    {
      if ( !*v7 )
        break;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v14);
      v8 = wcschr(v4, 0x2Cu);
      if ( !v8 )
        break;
      v7 = v8 + 1;
      if ( v8 != (wchar_t *)-2LL )
      {
        do
        {
          if ( *v7 != 44 )
            break;
          ++v7;
        }
        while ( v7 );
      }
      if ( v4 == v8 )
      {
        v4 = v7;
      }
      else
      {
        v9 = STRAPI_CreateN(v4, v8 - v4, &v14);
        v6 = v9;
        if ( v9 < 0 )
          goto LABEL_16;
        v9 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert((__int64)v12, v5, (__int64 *)&v14);
        v6 = v9;
        if ( v9 < 0 )
          goto LABEL_16;
        v4 = v7;
        v5 = HIDWORD(v12[0]);
      }
    }
    if ( v4 )
    {
      if ( *v4 )
      {
        v9 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v4, (__int64)&v14, (int)a3);
        v6 = v9;
        if ( v9 < 0
          || (v9 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
                     (__int64)v12,
                     v5,
                     (__int64 *)&v14),
              v6 = v9,
              v9 < 0) )
        {
LABEL_16:
          v10 = v9;
          goto LABEL_23;
        }
      }
    }
    v13[0] = 0LL;
    v13[1] = 0LL;
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v13, (int *)v12);
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v13, a3);
    CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)v13);
  }
  else
  {
    v10 = -2147024809;
    v6 = -2147024809;
LABEL_23:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v14);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)v12);
  return v6;
}
