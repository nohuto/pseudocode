/*
 * XREFs of ?Skip@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJK@Z @ 0x1805F1F6C
 * Callers:
 *     ?Skip@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJK@Z @ 0x1805F1F50 (-Skip@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Skip(
        _QWORD *a1,
        unsigned int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax

  v2 = a1[4] + 8LL * a2;
  v3 = a1[3];
  a1[4] = v2;
  if ( v2 <= v3 )
  {
    v3 = a1[2];
    if ( v2 >= v3 )
      return 0LL;
  }
  a1[4] = v3;
  return 1LL;
}
