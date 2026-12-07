/*
 * XREFs of ?NdisPDBMRemoveMemberFromDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall NdisPDBMRemoveMemberFromDomain(_QWORD *P)
{
  KPushLockBase *v1; // rax
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  __int64 v5; // rcx
  KLockHolder v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = (KPushLockBase *)P[2];
  v6.m_State = Unlocked;
  v6.m_Lock = v1;
  v6.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v6);
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = v4;
  *P = 0LL;
  P[2] = 0LL;
  v5 = P[3];
  if ( v5 )
  {
    (*(void (**)(void))(*(_QWORD *)(v5 + 8) + 8LL))();
    P[3] = 0LL;
  }
  KLockHolder::ReleaseExclusive(&v6);
  ExFreePoolWithTag(P, 'mADN');
  KLockHolder::~KLockHolder(&v6);
}
