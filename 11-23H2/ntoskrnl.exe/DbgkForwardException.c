/*
 * XREFs of DbgkForwardException
 * Callers:
 *     DbgkpSendErrorMessage
 *     KiDispatchException
 *     KiSchedulerApc
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     DbgkpSendApiMessage
 *     DbgkpSendApiMessageLpc
 *     DbgkpSendErrorMessage
 *     KeCopyExceptionRecord
 *     memset
 *     ObfDereferenceObject
 *     PsCaptureExceptionPort
 *     PsSetProcessFaultInformation
 */

bool __fastcall DbgkForwardException(__int64 a1, char a2, char a3)
{
  char v6; // r14
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  void *v9; // rbx
  int v10; // esi
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v14[17]; // [rsp+30h] [rbp-D0h] BYREF

  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  v6 = 1;
  if ( a3 )
  {
    LODWORD(v13) = 1;
    PsSetProcessFaultInformation((__int64)KeGetCurrentThread()->ApcState.Process, &v13);
  }
  DWORD2(v14[2]) = 0;
  *(_QWORD *)&v14[0] = 0x800D000A8LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( a2 )
  {
    if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 4) != 0 )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = (void *)Process[1].Affinity.StaticBitmap[29];
    }
    v6 = 0;
  }
  else
  {
    v9 = PsCaptureExceptionPort((__int64)CurrentThread->ApcState.Process);
    DWORD1(v14[0]) = 7;
  }
  if ( v9 || !a2 )
  {
    KeCopyExceptionRecord(&v14[3], (PEXCEPTION_RECORD)a1);
    DWORD2(v14[12]) = a3 == 0;
    if ( v6 )
    {
      if ( v9 )
      {
        v10 = DbgkpSendApiMessageLpc((__int64)v14, (__int64)v9, a2);
        ObfDereferenceObject(v9);
      }
      else
      {
        v10 = 0;
        HIDWORD(v14[2]) = -2147418111;
      }
    }
    else
    {
      v10 = DbgkpSendApiMessage(Process, a2 != 0, (__int64)v14);
    }
    if ( v10 >= 0 )
    {
      v11 = HIDWORD(v14[2]);
      if ( HIDWORD(v14[2]) != -2147418111 )
      {
        return v11 >= 0;
      }
      if ( !a2 )
      {
        v11 = DbgkpSendErrorMessage(a1, 2, (__int64)v14);
        return v11 >= 0;
      }
    }
  }
  return 0;
}
