/*
 * XREFs of CrmRegistrationCleanup
 * Callers:
 *     CrmGlobalsCleanup
 *     CrmGlobalsRegistrationsDeleteRoutine
 *     CrmSrvRegister
 *     CrmSrvUnregister
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmGlobalsRegistrationRemove
 *     CrmRegistrationRemoveActivity
 */

void __fastcall CrmRegistrationCleanup(PRTL_SRWLOCK SRWLock, int a2)
{
  WNF_STATE_NAME **i; // rdi
  __int64 v4; // rcx
  PVOID Ptr; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-58h] BYREF
  UUID *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  PVOID *p_Ptr; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  if ( a2 && SRWLock[6].Ptr != (PVOID)-1LL )
  {
    CrmGlobalsRegistrationRemove((__int64)SRWLock);
  }
  for ( i = (WNF_STATE_NAME **)&SRWLock[7]; *i != (WNF_STATE_NAME *)i; CrmRegistrationRemoveActivity(SRWLock, *i, 0) )
  {
    ;
  }
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 2LL) )
  {
    v9 = 0;
    v12 = 0;
    v7 = &Uuid;
    Ptr = SRWLock[2].Ptr;
    p_Ptr = &Ptr;
    v8 = 16;
    v11 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, (unsigned __int8 *)dword_1800BEB97, 0LL, 0LL, 4u, &v6);
  }
}
