/*
 * XREFs of CrmSrvUnregister
 * Callers:
 *     CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown
 *     CrmGlobalsCleanupCrmRegistrations
 *     CrmRpcSrvUnregister
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     CrmGlobalsRegistrationRemove
 *     CrmLogRegistrationStop
 *     CrmLogSrvUnregisterStart
 *     CrmLogSrvUnregisterStop
 *     CrmRegistrationRemoveActivity
 *     memset_0
 */

int __fastcall CrmSrvUnregister(char *a1)
{
  __int64 v2; // rdx
  bool v3; // zf
  int v4; // eax
  __int128 v5; // xmm1
  int v6; // esi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  volatile signed __int64 **i; // rdi
  void *v10; // rcx
  _OWORD v12[4]; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+60h] [rbp-28h]

  memset_0(v12, 0, 0x44uLL);
  CrmLogSrvUnregisterStart();
  v3 = *((_QWORD *)a1 + 6) == -1LL;
  v4 = *((_DWORD *)a1 + 34);
  v5 = *(_OWORD *)(a1 + 88);
  v6 = *((_DWORD *)a1 + 6);
  v12[0] = *(_OWORD *)(a1 + 72);
  v7 = *(_OWORD *)(a1 + 104);
  v13 = v4;
  v12[1] = v5;
  v8 = *(_OWORD *)(a1 + 120);
  v12[2] = v7;
  v12[3] = v8;
  if ( !v3 )
  {
    CrmGlobalsRegistrationRemove((__int64)a1, v2);
  }
  for ( i = (volatile signed __int64 **)(a1 + 56);
        *i != (volatile signed __int64 *)i;
        CrmRegistrationRemoveActivity((PRTL_SRWLOCK)a1, *i, 0) )
  {
    ;
  }
  v10 = (void *)*((_QWORD *)a1 + 18);
  if ( v10 )
  {
    HampFreeHeap(v10);
  }
  CrmLogRegistrationStop(*((_QWORD *)a1 + 2));
  HampFreeHeap(a1);
  return CrmLogSrvUnregisterStop(v6, v12);
}
