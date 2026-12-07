/*
 * XREFs of TcpTlConnectionReceive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _DWORD *v3; // rax
  KIRQL CurrentIrql; // al
  _KMUTANT *v5; // rbx
  KIRQL v6; // di
  BOOLEAN v7; // r15
  int v8; // ecx
  _LIST_ENTRY *Context; // rbp
  NTSTATUS v10; // r14d
  int v12; // ecx
  int v13; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v3 = *(_DWORD **)(a2 + 72);
  v15 = 0LL;
  if ( v3 )
  {
    *v3 = 0;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v5 = (_KMUTANT *)InetNscb;
  v6 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v8 = *((_DWORD *)InetNscb + 4 * (unsigned int)v2 + 18);
      if ( (v8 & 1) == 0 )
      {
        *((_DWORD *)InetNscb + 4 * (unsigned int)v2 + 18) = v8 | 1;
        Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v2];
        goto LABEL_7;
      }
    }
  }
  Context = 0LL;
LABEL_7:
  while ( 1 )
  {
    v10 = KeExpandKernelStackAndCalloutEx(
            (PEXPAND_STACK_CALLOUT)TcpTlConnectionReceiveCalloutRoutine,
            Parameter,
            0x4800uLL,
            v7,
            Context);
    if ( v10 != STATUS_NO_MEMORY )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_9;
    }
    if ( v6 < 2u )
    {
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v13 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v5, 0);
        return (unsigned int)v10;
      }
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5[1].Header.Lock];
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v12 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v12 & 1) != 0 )
      {
        goto LABEL_11;
      }
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) = v12 | 1;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * v2];
    }
  }
  if ( !Context )
  {
    goto LABEL_11;
  }
LABEL_9:
  if ( v6 < 2u )
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v5, 0);
  }
  else
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) &= ~1u;
  }
LABEL_11:
  if ( v10 >= 0 )
  {
    return (unsigned int)v15;
  }
  return (unsigned int)v10;
}
