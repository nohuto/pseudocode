/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180041A84
 * Callers:
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180037164 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180037ACC (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18006C294 (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803F416C (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F42BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x180582EA4 (--1CheckboxContentElement@@UEAA@XZ.c)
 *     ??1CheckboxElement@@UEAA@XZ @ 0x180582EE8 (--1CheckboxElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180586080 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceM.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180586230 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1806B0E90 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180041B64 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18006CCC4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  struct CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int v6; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v4);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v5 = this[3]-- == 1;
  if ( v5 )
  {
    TlsFree(this[4]);
    v6 = this[18];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v6);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
