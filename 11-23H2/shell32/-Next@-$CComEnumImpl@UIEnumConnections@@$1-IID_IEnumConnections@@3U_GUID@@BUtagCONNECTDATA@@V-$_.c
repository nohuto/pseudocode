/*
 * XREFs of ?Next@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x1805F0834
 * Callers:
 *     ?Next@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x1805F0710 (-Next@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Copy.c)
 * Callees:
 *     ?copy@?$_Copy@UtagCONNECTDATA@@@ATL@@SAJPEAUtagCONNECTDATA@@0@Z @ 0x1805F2B84 (-copy@-$_Copy@UtagCONNECTDATA@@@ATL@@SAJPEAUtagCONNECTDATA@@0@Z.c)
 *     ?destroy@?$_Copy@UtagCONNECTDATA@@@ATL@@SAXPEAUtagCONNECTDATA@@@Z @ 0x1805F2BF4 (-destroy@-$_Copy@UtagCONNECTDATA@@@ATL@@SAXPEAUtagCONNECTDATA@@@Z.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Next(
        _QWORD *a1,
        unsigned int a2,
        unsigned __int64 a3,
        _DWORD *a4)
{
  unsigned __int64 v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // rbx
  BOOL v10; // r12d
  unsigned __int64 i; // rbp
  int v12; // r15d
  unsigned __int64 v13; // rcx

  v5 = a3;
  if ( !a2 )
  {
    if ( !a3 )
    {
      if ( a4 )
      {
        *a4 = (__int64)(a1[3] - a1[4]) >> 4;
        return 0LL;
      }
      return 2147500035LL;
    }
    goto LABEL_7;
  }
  if ( !a3 )
    return 2147500035LL;
  if ( a2 != 1 )
  {
LABEL_7:
    if ( a4 )
      goto LABEL_8;
    return 2147500035LL;
  }
LABEL_8:
  if ( !a1[2] )
    return 2147500037LL;
  v8 = a1[3];
  if ( !v8 || !a1[4] )
    return 2147500037LL;
  v9 = (v8 - a1[4]) >> 4;
  v10 = (unsigned int)v9 < a2;
  if ( (unsigned int)v9 > a2 )
    LODWORD(v9) = a2;
  if ( a4 )
    *a4 = v9;
  for ( i = a3; ; i += 16LL )
  {
    if ( !(_DWORD)v9 )
      return v10;
    LODWORD(v9) = v9 - 1;
    v12 = ATL::_Copy<tagCONNECTDATA>::copy(i, a1[4]);
    if ( v12 < 0 )
      break;
    a1[4] += 16LL;
  }
  while ( v5 < i )
  {
    v13 = v5;
    v5 += 16LL;
    ATL::_Copy<tagCONNECTDATA>::destroy(v13);
  }
  if ( a4 )
    *a4 = 0;
  return (unsigned int)v12;
}
