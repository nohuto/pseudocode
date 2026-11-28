/*
 * XREFs of ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B4CEC
 * Callers:
 *     ??1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ @ 0x1800B3874 (--1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ.c)
 *     ??1ActionSourcePerf@FileExplorerPerf@@QEAA@XZ @ 0x1801B1548 (--1ActionSourcePerf@FileExplorerPerf@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180070B24 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800B76B0 (-SetStopResult@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800B82D8 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E321C (-reset@-$shared_object@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_8;
  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerPerf,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_8:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock) = v4[22];
      v5 = 2147942974LL;
      if ( (int)SRWLock < 0 )
        v5 = (unsigned int)SRWLock;
      wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v4,
        v5,
        &SRWLock);
      wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        a1,
        (unsigned int)SRWLock);
    }
  }
}
