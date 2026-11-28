/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x18009B078
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpReplyNotification @ 0x180098494 (PerfpReplyNotification.c)
 *     PerfpReadNotificationData @ 0x18009A148 (PerfpReadNotificationData.c)
 *     PerfpValidateMachineName @ 0x18009B190 (PerfpValidateMachineName.c)
 *     PerfpValidateCounter @ 0x18009B1F0 (PerfpValidateCounter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  ULONG result; // eax
  __int64 v3; // r8
  _DWORD *v4; // rdi
  ULONG v5; // ebp
  __int64 v6; // rbx
  int v7; // ecx
  char *i; // rbx
  int v9; // r15d
  int v10; // r14d
  __int64 v11; // rax
  int v12; // ebx
  ULONG v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v13 = 0;
  result = PerfpReadNotificationData((__int64)SRWLock, 0, &v14, &v13);
  if ( !result )
  {
    v4 = (_DWORD *)v14;
    LOBYTE(v3) = 1;
    v5 = v13;
    if ( (unsigned int)PerfpValidateMachineName(v14, v13, v3) )
    {
      v6 = (unsigned int)*v4;
      v7 = v5 - v6;
      for ( i = (char *)v4 + v6; ; i += v11 )
      {
        v9 = v7;
        if ( !v7 )
          break;
        v10 = PerfpValidateCounter(SRWLock, (__int64)v4);
        if ( v10 )
        {
          (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
          return v10;
        }
        v11 = *((unsigned int *)i + 5);
        v7 = v9 - v11;
      }
      v12 = PerfpReplyNotification((__int64)SRWLock, 0, (__int64)v4 + (unsigned int)*v4, v5 - *v4);
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
      return v12;
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v4, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13;
    }
  }
  return result;
}
