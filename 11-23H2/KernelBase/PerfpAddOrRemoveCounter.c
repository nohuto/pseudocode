/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x1800F689C
 * Callers:
 *     PerfpNotificationCallback @ 0x1800F6A40 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     PerfpReplyNotification @ 0x1800F6B5C (PerfpReplyNotification.c)
 *     PerfpReadNotificationData @ 0x180167054 (PerfpReadNotificationData.c)
 *     PerfpValidateCounter @ 0x180167184 (PerfpValidateCounter.c)
 *     PerfpValidateMachineName @ 0x180167444 (PerfpValidateMachineName.c)
 */

__int64 __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax
  __int64 v3; // r8
  _DWORD *v4; // rdi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  int v7; // ecx
  char *v8; // rbx
  int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  result = PerfpReadNotificationData(SRWLock, 0LL, &v14, &v13);
  if ( !(_DWORD)result )
  {
    v4 = (_DWORD *)v14;
    LOBYTE(v3) = 1;
    v5 = v13;
    if ( (unsigned int)PerfpValidateMachineName(v14, v13, v3) )
    {
      v6 = (unsigned int)*v4;
      v7 = v5 - v6;
      v8 = (char *)v4 + v6;
      if ( v7 )
      {
        v9 = v7;
        while ( 1 )
        {
          v10 = PerfpValidateCounter(SRWLock, (__int64)v4);
          if ( v10 )
            break;
          v11 = *((unsigned int *)v8 + 5);
          v8 += v11;
          v9 -= v11;
          if ( !v9 )
            goto LABEL_8;
        }
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v10;
      }
      else
      {
LABEL_8:
        v12 = PerfpReplyNotification(SRWLock, 0LL, (char *)v4 + (unsigned int)*v4, v5 - *v4);
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v12;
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
