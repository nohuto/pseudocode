/*
 * XREFs of ??0CDelegateFolderBase@@QEAA@XZ
 * Callers:
 *     CExplorerBrowserResultsFolder_CreateInstance
 *     CUniversalDelegateFolder_CreateInstance
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ
 *     ??0CObjectWithBackReferences@@QEAA@XZ
 */

CDelegateFolderBase *__fastcall CDelegateFolderBase::CDelegateFolderBase(CDelegateFolderBase *this)
{
  CDelegateFolderBase *result; // rax

  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBase *)((char *)this + 16));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>((IPropertyStore *)this + 3);
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  *((_QWORD *)this + 3) = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  result = this;
  *((_DWORD *)this + 10) = 1;
  return result;
}
