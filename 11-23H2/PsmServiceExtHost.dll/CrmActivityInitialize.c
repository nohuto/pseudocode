/*
 * XREFs of CrmActivityInitialize
 * Callers:
 *     CrmRegistrationCreateActivity
 *     CrmRpcSrvActivityAllocate
 * Callees:
 *     memset_0
 */

void __fastcall CrmActivityInitialize(__int64 a1, __int64 a2)
{
  memset_0((void *)a1, 0, 0xF0uLL);
  *(_QWORD *)(a1 + 40) = -1LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)(a1 + 80));
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 168) = -1LL;
  *(_QWORD *)(a1 + 176) = -1LL;
  *(_QWORD *)(a1 + 216) = -1LL;
  *(_QWORD *)(a1 + 16) = 1LL;
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 124) = 4;
  *(_DWORD *)(a1 + 184) = 3;
}
