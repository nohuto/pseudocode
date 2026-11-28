/*
 * XREFs of ??1CBitBucket@@AEAA@XZ @ 0x180007F2C
 * Callers:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30 (-Release@CBitBucket@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z @ 0x180008010 (--$SafeRelease@UIRecycleBinManager@@@@YAXPEAPEAUIRecycleBinManager@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this, int a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v3[0] = CBitBucket::_RemoveBackReferenceCB;
  v3[1] = 0LL;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 104),
    a2,
    CHashTable<IUnknown,unsigned short>::s_DestroyCallback,
    v3);
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IRecycleBinManager>((char *)this + 144);
}
