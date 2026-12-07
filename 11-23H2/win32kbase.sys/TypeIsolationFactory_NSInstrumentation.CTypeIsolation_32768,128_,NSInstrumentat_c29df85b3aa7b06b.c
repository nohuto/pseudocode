/*
 * XREFs of ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@V?$CTypeIsolation@$0DJAAA@$0DJA@@2@@@SA_NPEAPEAE@Z
 * Callers:
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@V?$CTypeIsolation@$0IAAA@$0IA@@2@V?$CTypeIsolation@$0DJAAA@$0DJA@@2@@@SA_NPEAPEAE@Z
 * Callees:
 *     ??1?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAA@XZ
 *     ?Create@?$TypeIsolationFactory@V?$CTypeIsolation@$0DJAAA@$0DJA@@NSInstrumentation@@@@SA_NPEAPEAE@Z
 *     ?Initialize@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAA_NXZ
 */

char __fastcall TypeIsolationFactory<NSInstrumentation::CTypeIsolation<32768,128>,NSInstrumentation::CTypeIsolation<233472,912>>::Create(
        __int64 a1)
{
  _QWORD *Pool2; // rax
  void *v3; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = 0LL;
    Pool2[3] = 0LL;
    *((_DWORD *)Pool2 + 8) = 0;
    *((_BYTE *)Pool2 + 36) = 0;
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    if ( NSInstrumentation::CTypeIsolation<32768,128>::Initialize((__int64)Pool2) )
    {
      *(_QWORD *)(a1 + 56) = v3;
      return TypeIsolationFactory<NSInstrumentation::CTypeIsolation<233472,912>>::Create(a1);
    }
    NSInstrumentation::CTypeIsolation<32768,128>::~CTypeIsolation<32768,128>((__int64)v3);
    ExFreePoolWithTag(v3, 0);
  }
  return 0;
}
