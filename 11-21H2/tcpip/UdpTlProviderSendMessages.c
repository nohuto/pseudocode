/*
 * XREFs of UdpTlProviderSendMessages @ 0x1C007D8F0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 */

__int64 __fastcall UdpTlProviderSendMessages(unsigned int *SpinLock, __int64 a2)
{
  unsigned int LockArray_high; // r12d
  KIRQL CurrentIrql; // al
  struct _KMUTANT *v6; // r13
  KIRQL v7; // si
  BOOLEAN v8; // r15
  _LIST_ENTRY *Context; // rbx
  NTSTATUS v10; // edi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]

  v16 = 0LL;
  Parameter[0] = SpinLock;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v6 = (struct _KMUTANT *)InetNscb;
  v7 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v8 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v8 = 0;
  if ( (*((_DWORD *)InetNscb + 15) & 1) != 0 )
    goto LABEL_3;
  v12 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
  if ( (v12 & 1) != 0 )
    goto LABEL_3;
  *((_DWORD *)InetNscb + 4 * LockArray_high + 18) = v12 | 1;
  Context = (&v6[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_4:
  while ( 1 )
  {
    v10 = KeExpandKernelStackAndCalloutEx(
            (PEXPAND_STACK_CALLOUT)UdpTlProviderSendMessagesCalloutRoutine,
            Parameter,
            0x4800uLL,
            v8,
            Context);
    if ( v10 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_11;
    if ( v7 < 2u )
    {
      KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      v14 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock];
      if ( (v14 & 1) != 0 )
      {
        KeReleaseMutex(v6, 0);
        return UdpSendMessages(SpinLock, a2);
      }
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * (unsigned int)v6[1].Header.Lock];
      LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock]) = v14 | 1;
    }
    else
    {
      v13 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v13 & 1) != 0 )
        return UdpSendMessages(SpinLock, a2);
      LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v13 | 1;
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * LockArray_high];
    }
  }
  if ( !Context )
    goto LABEL_6;
LABEL_11:
  if ( v7 < 2u )
  {
    LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v6, 0);
  }
  else
  {
    LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v10 >= 0 )
    return (unsigned int)v16;
  return UdpSendMessages(SpinLock, a2);
}
