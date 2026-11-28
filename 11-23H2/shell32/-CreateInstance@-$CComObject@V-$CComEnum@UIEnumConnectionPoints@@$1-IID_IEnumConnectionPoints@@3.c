/*
 * XREFs of ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x1805EDDA4
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1805ED4CC (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(
        _QWORD *a1)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  v4 = operator new(0x40uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[4] = 0LL;
    v4[3] = 0LL;
    v4[2] = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *v4 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_180827B18);
    v3 = 0;
  }
  *a1 = v4;
  return v3;
}
