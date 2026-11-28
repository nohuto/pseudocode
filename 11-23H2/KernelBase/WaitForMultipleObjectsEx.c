/*
 * XREFs of WaitForMultipleObjectsEx @ 0x180056670
 * Callers:
 *     WaitForMultipleObjects @ 0x180056650 (WaitForMultipleObjects.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

DWORD __stdcall WaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  __int64 v5; // r15
  __int64 v7; // rbx
  struct _PEB *v8; // r13
  char v9; // dl
  __int64 i; // rdi
  unsigned int v11; // r14d
  LARGE_INTEGER *Time; // r14
  NTSTATUS v13; // eax
  int v14; // edi
  _QWORD *p_MaximumLength; // rax
  void *v16; // rcx
  DWORD v17; // ebx
  LARGE_INTEGER v20; // [rsp+40h] [rbp-298h] BYREF
  _BYTE *v21; // [rsp+48h] [rbp-290h]
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+50h] [rbp-288h] BYREF
  _BYTE v23[512]; // [rsp+A0h] [rbp-238h] BYREF

  v5 = dwMilliseconds;
  v7 = nCount;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  v8 = NtCurrentPeb();
  v9 = 0;
  if ( (unsigned int)v7 > 0x40 )
  {
    v14 = -1073741811;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
    {
      v11 = (unsigned int)lpHandles[i];
      if ( v11 >= 0xFFFFFFF4 && (v11 == -12 || v11 == -11 || v11 == -10) )
      {
        if ( !v9 )
        {
          memcpy_0(v23, lpHandles, 8 * v7);
          lpHandles = (const HANDLE *)v23;
          v21 = v23;
          v9 = 1;
        }
        p_MaximumLength = &v8->ProcessParameters->MaximumLength;
        if ( v11 == -10 )
        {
          v16 = (void *)p_MaximumLength[4];
        }
        else if ( v11 == -11 )
        {
          v16 = (void *)p_MaximumLength[5];
        }
        else
        {
          v16 = (void *)p_MaximumLength[6];
        }
        lpHandles[i] = v16;
      }
    }
    if ( (_DWORD)v5 == -1 )
    {
      Time = 0LL;
    }
    else
    {
      v20.QuadPart = -10000 * v5;
      Time = &v20;
    }
    do
    {
      v13 = NtWaitForMultipleObjects(v7, (HANDLE *)lpHandles, (WAIT_TYPE)!bWaitAll, bAlertable, Time);
      v14 = v13;
    }
    while ( v13 >= 0 && bAlertable && v13 == 257 );
  }
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  if ( v14 >= 0 )
    return v14;
  v17 = -1;
  BaseSetLastNTError(v14);
  return v17;
}
