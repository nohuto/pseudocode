/*
 * XREFs of CrmRegistrationAddActivity
 * Callers:
 *     CrmRegistrationCreateActivity
 *     CrmRpcSrvActivityAllocate
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmRegistrationAddActivity(PRTL_SRWLOCK SRWLock, _RTL_SRWLOCK *a2)
{
  int Ptr_high; // esi
  PRTL_SRWLOCK *Ptr; // rcx
  int v6; // [rsp+30h] [rbp-29h] BYREF
  PVOID v7; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-19h] BYREF
  UUID *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  PVOID *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]

  Ptr_high = HIDWORD(a2[8].Ptr);
  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  Ptr = (PRTL_SRWLOCK *)SRWLock[8].Ptr;
  if ( *Ptr != &SRWLock[7] )
  {
    __fastfail(3u);
  }
  a2[1].Ptr = Ptr;
  a2->Ptr = &SRWLock[7];
  *Ptr = a2;
  SRWLock[8].Ptr = a2;
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 2) != 0 && (qword_1800DB268 & 2) == qword_1800DB268 )
  {
    v10 = 16LL;
    v9 = &Uuid;
    v7 = SRWLock[2].Ptr;
    v12 = 8LL;
    v11 = &v7;
    v6 = Ptr_high;
    v13 = &v6;
    v14 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BEDD8,
      0LL,
      0LL,
      5u,
      &v8);
  }
}
