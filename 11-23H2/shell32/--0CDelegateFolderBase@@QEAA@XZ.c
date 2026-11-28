/*
 * XREFs of ??0CDelegateFolderBase@@QEAA@XZ @ 0x18032A5EC
 * Callers:
 *     CExplorerBrowserResultsFolder_CreateInstance @ 0x180334F70 (CExplorerBrowserResultsFolder_CreateInstance.c)
 *     CUniversalDelegateFolder_CreateInstance @ 0x18048B0C0 (CUniversalDelegateFolder_CreateInstance.c)
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ @ 0x18064A04C (--0-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ.c)
 *     ??0CObjectWithBackReferences@@QEAA@XZ @ 0x18064A07C (--0CObjectWithBackReferences@@QEAA@XZ.c)
 */

CDelegateFolderBase *__fastcall CDelegateFolderBase::CDelegateFolderBase(CDelegateFolderBase *this)
{
  CDelegateFolderBase *result; // rax

  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBase *)((char *)this + 16));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>((char *)this + 24);
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  *((_QWORD *)this + 3) = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  result = this;
  *((_DWORD *)this + 10) = 1;
  return result;
}
