/*
 * XREFs of ?applyBoostIfNeeded@GroupedFGBoostProp@@SAXPEBUtagWND@@W4BoostFlag@@@Z
 * Callers:
 *     ?ApplyBoost@GroupedProcessForegroundBoost@@YAXPEBUtagWND@@@Z
 *     ?ApplyDeBoost@GroupedProcessForegroundBoost@@YAXPEBUtagWND@@@Z
 * Callees:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?applyBoost@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     __security_check_cookie
 */

void __fastcall GroupedFGBoostProp::applyBoostIfNeeded(__int64 a1, int a2)
{
  unsigned __int64 *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-58h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  PULONG_PTR v8; // [rsp+40h] [rbp-38h]
  char v9; // [rsp+50h] [rbp-28h]
  char v10; // [rsp+58h] [rbp-20h]

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v7,
    *(__int64 **)(a1 + 144));
  v5 = 0LL;
  if ( CWindowProp::GetProp<GroupedFGBoostProp>(a1, &v5) )
  {
    CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
    GroupedFGBoostProp::applyBoost(v5, a2);
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  if ( v10 && v9 )
  {
    v4 = v8;
    if ( v8 )
    {
      v8[1] = 0LL;
      ExReleasePushLockExclusiveEx(v4, 0);
      KeLeaveCriticalRegion();
    }
  }
}
