/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180030EE4
 * Callers:
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18004CA24 (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18004CB04 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18004CC54 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18036D99C (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x1804E8FA4 (--1CheckboxContentElement@@UEAA@XZ.c)
 *     ??1CheckboxElement@@UEAA@XZ @ 0x1804E8FE8 (--1CheckboxElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1804ECE5C (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceM.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804ED0C0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1805FEAF0 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180030FC4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18003D540 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree(this[4]);
    v5 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
