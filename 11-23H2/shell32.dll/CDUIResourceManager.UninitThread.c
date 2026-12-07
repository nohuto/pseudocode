/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callers:
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrIndividualConflictsDialogDUI@@3VCDUIResourceManager@@A@@QEAA@XZ
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ
 *     ??1CDetailsContainer@@UEAA@XZ
 *     ??1CheckboxContentElement@@UEAA@XZ
 *     ??1CheckboxElement@@UEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1CStatusBarModuleInner@@UEAA@XZ
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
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
      DirectUI::DUIXmlParser::Destroy(*(_QWORD *)RefCountedParserForThread);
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
    v5 = this[18];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv((__int64)&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
