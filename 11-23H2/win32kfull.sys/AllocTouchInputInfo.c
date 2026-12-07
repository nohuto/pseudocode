/*
 * XREFs of ?AllocTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IPEBUtagTOUCHINPUT@@IPEAK@Z
 * Callers:
 *     ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     __security_check_cookie
 *     memmove
 *     UserSetLastError
 */

HTOUCHINPUT __fastcall AllocTouchInputInfo(
        struct tagTHREADINFO *a1,
        unsigned int a2,
        const struct tagTOUCHINPUT *a3,
        int a4)
{
  unsigned __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rbx
  HTOUCHINPUT result; // rax
  ULONG v14; // eax
  tagDomLock *v15; // [rsp+20h] [rbp-68h] BYREF
  char v16; // [rsp+28h] [rbp-60h]
  char v17; // [rsp+48h] [rbp-40h]
  char v18; // [rsp+50h] [rbp-38h]

  if ( a2
    && (v8 = 48LL * (a2 - 1), v8 <= 0xFFFFFFFF)
    && (v9 = v8 + 80, (unsigned int)v8 < 0xFFFFFFB0)
    && (v10 = 48 * a2, 48 * (unsigned __int64)a2 <= 0xFFFFFFFF) )
  {
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)&v15);
    LOBYTE(v11) = 20;
    v12 = HMAllocObject((__int64)a1, 0LL, v11, v9);
    if ( v18 && v17 )
    {
      if ( v15 )
      {
        if ( v16 )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared(v15);
        }
      }
      v17 = 0;
    }
    if ( v12 )
    {
      *(_DWORD *)(v12 + 24) = a2;
      memmove((void *)(v12 + 32), a3, v10);
      result = *(HTOUCHINPUT *)v12;
      *(_DWORD *)(v12 + 28) = a4;
      return result;
    }
  }
  else
  {
    v14 = RtlNtStatusToDosError(STATUS_INTEGER_OVERFLOW);
    UserSetLastError(v14);
  }
  return 0LL;
}
