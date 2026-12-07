/*
 * XREFs of ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     ?ArHostRundownActivities@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CemRcTableBeginRundown
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 *     CemRcTableWaitForEmpty
 */

void __fastcall ArManagerRundown(struct _ACTIVITY_RESTARTER *a1)
{
  struct _AR_ACTIVITY_HOST *i; // rax
  struct _AR_ACTIVITY_HOST *v3; // rdi
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800BDF59,
      0LL,
      0LL,
      2u,
      &v4);
  }
  ArManagerAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  *((_DWORD *)a1 + 18) |= 0x10u;
  ArManagerReleaseLockExclusive(a1);
  TpWaitForWork(*((PTP_WORK *)a1 + 8), 0);
  for ( i = (struct _AR_ACTIVITY_HOST *)CemRcTableGetFirst((_RTL_SRWLOCK *)a1);
        ;
        i = (struct _AR_ACTIVITY_HOST *)CemRcTableGetNext(v3) )
  {
    v3 = i;
    if ( !i )
    {
      break;
    }
    ArHostRundownActivities(i);
  }
  CemRcTableBeginRundown((_RTL_SRWLOCK *)a1);
  CemRcTableWaitForEmpty((__int64)a1);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800BDF05,
      0LL,
      0LL,
      2u,
      &v4);
  }
}
