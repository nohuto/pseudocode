/*
 * XREFs of EtwTraceThreadWorkOnBehalfUpdate
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 *     PsImpersonateContainerOfThread
 *     PspRevertContainerImpersonation
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall EtwTraceThreadWorkOnBehalfUpdate(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  REGHANDLE v3; // r10
  __int64 v4; // r11
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+44h] [rbp-34h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  if ( EtwpPsProvRegHandle
    && (EtwpLevelKeywordEnabled(*(_QWORD *)(EtwpPsProvRegHandle + 32) + 96LL, 4u, 0x8000000000002000uLL, a1)
     || *(_BYTE *)(v3 + 101) && EtwpLevelKeywordEnabled(*(_QWORD *)(v3 + 40) + 96LL, 4u, v1)) )
  {
    if ( v2 )
    {
      v5 = *(_DWORD *)(v2 + 1232);
    }
    else
    {
      v5 = 0;
    }
    v7 = v5;
    UserData.Ptr = (ULONGLONG)&v7;
    *(_QWORD *)&UserData.Size = 4LL;
    if ( v4 )
    {
      v6 = *(_DWORD *)(v4 + 1232);
    }
    else
    {
      v6 = 0;
    }
    v8 = v6;
    v11 = 4LL;
    v10 = &v8;
    EtwWriteEx(v3, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
  }
}
