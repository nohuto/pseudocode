/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x1800CE434
 * Callers:
 *     PerfpNotificationCallback @ 0x1800CE5D0 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     PerfpReadNotificationData @ 0x1801388C0 (PerfpReadNotificationData.c)
 *     PerfpReplyNotification @ 0x1801389F0 (PerfpReplyNotification.c)
 *     PerfpValidateCounter @ 0x180138A9C (PerfpValidateCounter.c)
 *     PerfpValidateMachineName @ 0x180138D5C (PerfpValidateMachineName.c)
 */

__int64 __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax
  __int64 v3; // r8
  _DWORD *v4; // rsi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  int v7; // ebx
  char *v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  result = PerfpReadNotificationData(SRWLock, 0LL, &v13, &v12);
  if ( !(_DWORD)result )
  {
    v4 = (_DWORD *)v13;
    LOBYTE(v3) = 1;
    v5 = v12;
    if ( (unsigned int)PerfpValidateMachineName(v13, v12, v3) )
    {
      v6 = (unsigned int)*v4;
      v7 = v5 - v6;
      v8 = (char *)v4 + v6;
      if ( v7 )
      {
        while ( 1 )
        {
          v9 = PerfpValidateCounter(SRWLock, (__int64)v4);
          if ( v9 )
            break;
          v10 = *((unsigned int *)v8 + 5);
          v8 += v10;
          v7 -= v10;
          if ( !v7 )
            goto LABEL_7;
        }
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v9;
      }
      else
      {
LABEL_7:
        v11 = PerfpReplyNotification(SRWLock, 0LL, (char *)v4 + (unsigned int)*v4, v5 - *v4);
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v11;
      }
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13LL;
    }
  }
  return result;
}
