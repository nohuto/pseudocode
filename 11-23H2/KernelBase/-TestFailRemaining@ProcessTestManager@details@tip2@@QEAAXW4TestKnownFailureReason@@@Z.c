/*
 * XREFs of ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800DB988
 * Callers:
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18008A910 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800D1B1C (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBFE0 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV.c)
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x1800D0248 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::ProcessTestManager::TestFailRemaining(_RTL_SRWLOCK *a1, __int16 a2)
{
  char *Ptr; // rbx
  char *v5; // rsi
  __int64 v6; // rcx
  __int128 v7; // xmm0
  void *v8; // rdx
  _RTL_SRWLOCK *v9; // [rsp+20h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+44h] [rbp-34h]

  v11 = 0LL;
  *(_OWORD *)P = 0LL;
  wil::srwlock::lock_exclusive(a1, &v9);
  Ptr = (char *)a1[1].Ptr;
  v5 = &Ptr[8 * (__int64)a1[3].Ptr];
  while ( Ptr != v5 )
  {
    v6 = *(_QWORD *)Ptr;
    if ( (*(_DWORD *)(*(_QWORD *)Ptr + 60LL) & 0x100) == 0 )
    {
      v7 = *(_OWORD *)(v6 + 12);
      v12 = *(_DWORD *)(v6 + 8);
      v13 = v7;
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::emplace_back<tip2::details::TestIdentifier>(
        (__int64 *)P,
        (__int64)&v12);
    }
    Ptr += 8;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
  tip2::details::FailTests<tip2::details::ProcessTestManager>((__int64)a1, a2, (unsigned int **)P);
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v8);
}
