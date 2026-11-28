/*
 * XREFs of TcpTlEndpointIoControlEndpoint @ 0x1C00857A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlEndpointIoControlEndpoint(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r14d
  KIRQL CurrentIrql; // al
  struct _KMUTANT *v4; // rbx
  KIRQL v5; // bp
  BOOLEAN v6; // r15
  _LIST_ENTRY *Context; // rsi
  NTSTATUS v8; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v15 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v4 = (struct _KMUTANT *)InetNscb;
  v5 = CurrentIrql;
  if ( CurrentIrql >= 2u )
  {
    v6 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v10 = 2LL * LockArray_high;
      v11 = LockArray_high;
      v12 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
      if ( (v12 & 1) == 0 )
        goto LABEL_15;
    }
  }
  else
  {
    v6 = 1;
  }
  Context = 0LL;
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlEndpointIoControlEndpointCalloutRoutine,
           Parameter,
           0x4800uLL,
           v6,
           Context);
    if ( v8 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_19;
    if ( v5 < 2u )
    {
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      v13 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v4, 0);
        return (unsigned int)v8;
      }
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v4[1].Header.Lock];
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v10 = 2LL * LockArray_high;
      v11 = LockArray_high;
      v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v12 & 1) != 0 )
        goto LABEL_6;
LABEL_15:
      LODWORD((&v4[1].Header.WaitListHead.Blink)[v10]) = v12 | 1;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * v11];
    }
  }
  if ( !Context )
    goto LABEL_6;
LABEL_19:
  if ( v5 < 2u )
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v4, 0);
  }
  else
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v8 >= 0 )
    return (unsigned int)v15;
  return (unsigned int)v8;
}
