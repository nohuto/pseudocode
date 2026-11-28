/*
 * XREFs of ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801F95B8
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000F828 (--_U@YAPEAX_K@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x1801F8EA0 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Accommodation::QueryStringValue(HKEY *this, WCHAR *a2, int **a3)
{
  int **v3; // r14
  const WCHAR *v4; // r13
  HKEY *v5; // r12
  unsigned int v6; // r15d
  LSTATUS v7; // eax
  bool v8; // zf
  DWORD v9; // eax
  __int64 v10; // rsi
  BYTE *v11; // rdi
  __int64 v12; // rax
  DWORD cbData; // [rsp+40h] [rbp-888h] BYREF
  DWORD Type[2]; // [rsp+48h] [rbp-880h] BYREF
  ATL::CRegKey *v16; // [rsp+50h] [rbp-878h]
  unsigned __int16 *v17; // [rsp+58h] [rbp-870h]
  int **v18; // [rsp+60h] [rbp-868h]
  WCHAR pszOutBuf[1024]; // [rsp+70h] [rbp-858h] BYREF
  ATL::CAtlException *v20; // [rsp+870h] [rbp-58h] BYREF
  ATL::CAtlException *v21; // [rsp+878h] [rbp-50h] BYREF

  try
  {
    v3 = a3;
    v4 = a2;
    v5 = this;
    v16 = (ATL::CRegKey *)this;
    v17 = (unsigned __int16 *)a2;
    v18 = a3;
    v6 = 1;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(a3);
    cbData = 0;
    v7 = RegQueryValueExW(*v5, v4, 0LL, Type, 0LL, &cbData);
  }
  catch ( ATL::CAtlException *v20 )
  {
    return 0LL;
  }
  if ( v7 )
    return 1LL;
  if ( Type[0] - 1 > 1 )
    return 1LL;
  v8 = cbData >> 1 == 0;
  v9 = cbData >> 1;
  cbData >>= 1;
  if ( v8 )
    return 1LL;
  v10 = -1LL;
  v11 = (BYTE *)operator new[](saturated_mul(v9, 2uLL));
  *(_QWORD *)Type = v11;
  *(_WORD *)v11 = 0;
  if ( !ATL::CRegKey::QueryStringValue(v5, v4, v11, &cbData) && cbData )
  {
    if ( cbData > 0x400 )
      *((_WORD *)v11 + 1023) = 0;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&v11[2 * v12] );
    try
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, v11, v12);
    }
    catch ( ATL::CAtlException *v21 )
    {
      cbData = 0;
      v10 = -1LL;
      v6 = 0;
      v11 = *(BYTE **)Type;
      v5 = (HKEY *)v16;
      v4 = (const WCHAR *)v17;
      v3 = v18;
    }
  }
  if ( *(_WORD *)v11 == 64 && v6 )
  {
    if ( RegLoadMUIStringW(*v5, v4, pszOutBuf, 0x400u, 0LL, 1u, 0LL) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(v3);
    }
    else
    {
      pszOutBuf[1023] = 0;
      do
        ++v10;
      while ( pszOutBuf[v10] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(v3, pszOutBuf, v10);
    }
  }
  operator delete[](v11);
  return v6;
}
