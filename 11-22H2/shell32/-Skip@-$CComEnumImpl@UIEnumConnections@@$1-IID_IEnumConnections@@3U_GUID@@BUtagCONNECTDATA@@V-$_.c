/*
 * XREFs of ?Skip@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJK@Z @ 0x1805F29A4
 * Callers:
 *     ?Skip@?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJK@Z @ 0x1805F2960 (-Skip@-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_Copy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Skip(
        _QWORD *a1,
        unsigned int a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8

  v2 = a1[3];
  v3 = a1[4] + 16LL * a2;
  a1[4] = v3;
  if ( v3 <= v2 )
  {
    v2 = a1[2];
    if ( v3 >= v2 )
      return 0LL;
  }
  a1[4] = v2;
  return 1LL;
}
