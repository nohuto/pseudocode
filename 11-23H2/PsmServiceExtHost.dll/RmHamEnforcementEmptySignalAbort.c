/*
 * XREFs of ?RmHamEnforcementEmptySignalAbort@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall RmHamEnforcementEmptySignalAbort(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  char *v2; // rax
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = (char *)a1 + 1264;
  v3 = a1 == 0LL;
  v4 = 1328LL;
  if ( !v3 )
  {
    v4 = (__int64)v2;
  }
  NtSetEvent(*(HANDLE *)v4, 0LL);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v10 = 8;
    v6 = 32LL;
    if ( a1 )
    {
      v6 = (__int64)a1 - 32;
    }
    v11 = 0;
    v7 = *(_QWORD *)v6;
    v9 = &v7;
    tlgWriteTransfer_EventWriteTransfer(v5, (unsigned __int8 *)dword_1800C320A, 0LL, 0LL, 3u, &v8);
  }
}
