/*
 * XREFs of ?LockExclusive@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000A55C
 * Callers:
 *     ??1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ @ 0x180009F0C (--1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x18000A1CC (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?zInternalStop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000A4A8 (-zInternalStop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000A4E0 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180164590 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

PRTL_SRWLOCK *__fastcall wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        PRTL_SRWLOCK *a2)
{
  __int64 v3; // rdx
  PRTL_SRWLOCK *p_SRWLock; // rcx
  PRTL_SRWLOCK v5; // rax
  char v6; // bl
  PRTL_SRWLOCK v8; // [rsp+30h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v8) = 0;
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
  {
    wil::AcquireSRWLockExclusive(&v8, v3 + 256);
    v5 = v8;
    p_SRWLock = &v8;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 0LL;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v8 )
    RtlReleaseSRWLockExclusive(v8);
  return a2;
}
