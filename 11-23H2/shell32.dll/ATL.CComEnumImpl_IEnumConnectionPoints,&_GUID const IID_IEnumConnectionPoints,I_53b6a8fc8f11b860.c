/*
 * XREFs of ?Next@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJKPEAPEAUIConnectionPoint@@PEAK@Z
 * Callers:
 *     ?Next@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJKPEAPEAUIConnectionPoint@@PEAK@Z
 * Callees:
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z
 *     ?destroy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAXPEAPEAUIConnectionPoint@@@Z
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Next(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        _DWORD *a4)
{
  __int64 *v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // rbx
  BOOL v10; // r12d
  __int64 *i; // rbp
  int v12; // r15d
  __int64 *v13; // rcx

  v5 = a3;
  if ( !a2 )
  {
    if ( !a3 )
    {
      if ( a4 )
      {
        *a4 = (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 32)) >> 3;
        return 0LL;
      }
      return 2147500035LL;
    }
    goto LABEL_7;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  if ( a2 != 1 )
  {
LABEL_7:
    if ( a4 )
    {
      goto LABEL_8;
    }
    return 2147500035LL;
  }
LABEL_8:
  if ( !*(_QWORD *)(a1 + 16) )
  {
    return 2147500037LL;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( !v8 || !*(_QWORD *)(a1 + 32) )
  {
    return 2147500037LL;
  }
  v9 = (v8 - *(_QWORD *)(a1 + 32)) >> 3;
  v10 = (unsigned int)v9 < a2;
  if ( (unsigned int)v9 > a2 )
  {
    LODWORD(v9) = a2;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  for ( i = a3; ; ++i )
  {
    if ( !(_DWORD)v9 )
    {
      return v10;
    }
    LODWORD(v9) = v9 - 1;
    v12 = ATL::_CopyInterface<IConnectionPoint>::copy(i, *(__int64 **)(a1 + 32));
    if ( v12 < 0 )
    {
      break;
    }
    *(_QWORD *)(a1 + 32) += 8LL;
  }
  while ( v5 < i )
  {
    v13 = v5++;
    ATL::_CopyInterface<IConnectionPoint>::destroy(v13);
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  return (unsigned int)v12;
}
