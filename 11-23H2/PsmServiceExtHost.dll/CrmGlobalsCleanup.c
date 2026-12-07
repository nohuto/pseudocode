/*
 * XREFs of CrmGlobalsCleanup
 * Callers:
 *     PsmCrmCleanup
 * Callees:
 *     CrmGlobalsRegistrationRemoveAll
 *     CrmRegistrationCleanup
 *     TlgUnregisterAggregateProvider
 */

void CrmGlobalsCleanup()
{
  _RTL_SRWLOCK *v0; // rdx
  __int64 v1; // rbx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  BindingVector = ::BindingVector;
  if ( ::BindingVector )
  {
    RpcEpUnregister(&unk_1800A21C0, ::BindingVector, 0LL);
    RpcBindingVectorFree(&BindingVector);
    RpcServerUnregisterIf(&unk_1800A21C0, 0LL, 0);
  }
  v0 = (_RTL_SRWLOCK *)P;
  if ( P )
  {
    v1 = 0LL;
    if ( dword_1800DC208 )
    {
      while ( 1 )
      {
        CrmRegistrationCleanup(&v0[18 * v1], 1);
        v1 = (unsigned int)(v1 + 1);
        if ( (unsigned int)v1 >= dword_1800DC208 )
        {
          break;
        }
        v0 = (_RTL_SRWLOCK *)P;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  if ( qword_1800DC210 )
  {
    CrmRegistrationCleanup((PRTL_SRWLOCK)qword_1800DC210, 1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1800DC210);
  }
  CrmGlobalsRegistrationRemoveAll();
  TlgUnregisterAggregateProvider();
}
