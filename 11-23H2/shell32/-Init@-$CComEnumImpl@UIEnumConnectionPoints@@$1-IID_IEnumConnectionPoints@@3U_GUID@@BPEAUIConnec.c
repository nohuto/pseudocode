/*
 * XREFs of ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1805F00F4
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1805ED4CC (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1805EE400 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z @ 0x1805F2BBC (-copy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z.c)
 *     ?destroy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAXPEAPEAUIConnectionPoint@@@Z @ 0x1805F2C24 (-destroy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SAXPEAPEAUIConnectionPoint@@@Z.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        int a5)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v9; // r14
  LPVOID v10; // rax
  __int64 result; // rax
  int v12; // ebp
  unsigned __int64 i; // rdi
  unsigned __int64 v14; // rcx

  v6 = a3;
  v7 = a2;
  if ( a5 == 3 )
  {
    v9 = (a3 - a2) >> 3;
    v10 = operator new(saturated_mul((unsigned int)v9, 8uLL));
    *(_QWORD *)(a1 + 16) = v10;
    *(_QWORD *)(a1 + 32) = v10;
    if ( v10 )
    {
      while ( 1 )
      {
        if ( v7 == v6 )
        {
          v6 = *(_QWORD *)(a1 + 16) + 8 * v9;
          goto LABEL_13;
        }
        v12 = ATL::_CopyInterface<IConnectionPoint>::copy(v10, v7);
        if ( v12 < 0 )
          break;
        *(_QWORD *)(a1 + 32) += 8LL;
        v10 = *(LPVOID *)(a1 + 32);
        v7 += 8LL;
      }
      for ( i = *(_QWORD *)(a1 + 16); i < *(_QWORD *)(a1 + 32); i += 8LL )
      {
        v14 = i;
        ATL::_CopyInterface<IConnectionPoint>::destroy(v14);
      }
      CZeroInitNew::operator delete(*(void **)(a1 + 16));
      *(_QWORD *)(a1 + 32) = 0LL;
      result = (unsigned int)v12;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a2;
LABEL_13:
    *(_QWORD *)(a1 + 24) = v6;
    ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a4);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a5;
  }
  return result;
}
