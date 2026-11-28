/*
 * XREFs of ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x18027B150
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18005E14C (--_U@YAPEAX_K@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4D9C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18027A41C (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x18027AAB8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Accommodation::QueryStringValue(HKEY *this, WCHAR *a2, const void **a3)
{
  const void **v3; // rsi
  const WCHAR *v4; // r13
  HKEY *v5; // r12
  unsigned int v6; // r15d
  LSTATUS v7; // eax
  __int64 v8; // r14
  _WORD *v9; // rdi
  __int64 v10; // r8
  unsigned int v12; // [rsp+40h] [rbp-888h] BYREF
  _WORD *v13; // [rsp+48h] [rbp-880h]
  ATL::CRegKey *v14; // [rsp+50h] [rbp-878h]
  unsigned __int16 *v15; // [rsp+58h] [rbp-870h]
  const void **v16; // [rsp+60h] [rbp-868h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-858h] BYREF
  ATL::CAtlException *v18; // [rsp+870h] [rbp-58h] BYREF
  ATL::CAtlException *v19; // [rsp+878h] [rbp-50h] BYREF

  try
  {
    v3 = a3;
    v4 = a2;
    v5 = this;
    v14 = (ATL::CRegKey *)this;
    v15 = (unsigned __int16 *)a2;
    v16 = a3;
    v6 = 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(a3);
    v12 = 0;
    v7 = ATL::CRegKey::QueryStringValue(v5, v4, 0LL, &v12);
  }
  catch ( ATL::CAtlException *v18 )
  {
    return 0LL;
  }
  if ( v7 || !v12 )
    return 1LL;
  v8 = -1LL;
  v9 = operator new[](saturated_mul(v12, 2uLL));
  v13 = v9;
  *v9 = 0;
  if ( !ATL::CRegKey::QueryStringValue(v5, v4, (BYTE *)v9, &v12) && v12 )
  {
    if ( v12 > 0x400 )
      v9[1023] = 0;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, v9, v10);
    }
    catch ( ATL::CAtlException *v19 )
    {
      v12 = 0;
      v8 = -1LL;
      v6 = 0;
      v9 = v13;
      v5 = (HKEY *)v14;
      v4 = (const WCHAR *)v15;
      v3 = v16;
    }
  }
  if ( *v9 == 64 && v6 )
  {
    if ( RegLoadMUIStringW(*v5, v4, pszOutBuf, 0x400u, 0LL, 1u, 0LL) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(v3);
    }
    else
    {
      pszOutBuf[1023] = 0;
      do
        ++v8;
      while ( pszOutBuf[v8] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, pszOutBuf, v8);
    }
  }
  operator delete(v9);
  return v6;
}
