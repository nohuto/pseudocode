/*
 * XREFs of NtfsCommonReadOnNewStack
 * Callers:
 *     NtfsFsdRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetReadReservedStack
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonReadOnNewStack(_LIST_ENTRY *a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  bool v8; // sf
  unsigned int v9; // ecx
  void *Context; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-28h]

  v14 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  v13 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v7 = v6;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_7;
  }
  v8 = v6 < 0;
  if ( !v6 )
  {
    goto LABEL_3;
  }
  if ( v6 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY && (unsigned int)(v6 - 298) > 1 )
  {
    if ( (unsigned int)v6 < 0xFFFFFFED )
    {
      if ( v6 == STATUS_CANT_WAIT
        || v6 == STATUS_MORE_PROCESSING_REQUIRED
        || v6 == STATUS_END_OF_FILE
        || (unsigned int)(v6 + 2147483643) <= 1
        || v6 == STATUS_PENDING )
      {
        goto LABEL_8;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x1C01FAu);
    }
LABEL_7:
    if ( v7 != STATUS_NO_MEMORY )
    {
      goto LABEL_8;
    }
    if ( (a2->Flags & 2) == 0 )
    {
LABEL_34:
      v7 = STATUS_INSUFFICIENT_RESOURCES;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C023Eu);
      }
      goto LABEL_36;
    }
    Context = (void *)NtfsGetReadReservedStack((__int64)a1, a3);
    v7 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v7 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY || !v7 || (unsigned int)(v7 - 298) <= 1 )
      {
        goto LABEL_4;
      }
      if ( (unsigned int)v7 < 0xFFFFFFED )
      {
        switch ( v7 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_32;
          case 259:
            goto LABEL_4;
          case -2147483643:
          case -1073741608:
            goto LABEL_32;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v7, 0x1C022Bu);
      }
    }
    if ( v7 < 0 )
    {
LABEL_32:
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FsdRead StackSwap with Reservation failed");
      goto LABEL_8;
    }
LABEL_4:
    v9 = v14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v14
      && (_DWORD)v14 != 294
      && (unsigned int)(v14 - 298) > 1
      && (unsigned int)v14 < 0xFFFFFFED
      && (_DWORD)v14 != -1073741608
      && (_DWORD)v14 != -1073741802
      && (_DWORD)v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && (_DWORD)v14 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1C024Cu);
      return (unsigned int)v14;
    }
    return v9;
  }
LABEL_8:
  v8 = v7 < 0;
LABEL_3:
  if ( !v8 )
  {
    goto LABEL_4;
  }
  if ( v7 == STATUS_NO_MEMORY )
  {
    goto LABEL_34;
  }
LABEL_36:
  if ( NtfsStatusDebugFlags
    && (unsigned int)v7 < 0xFFFFFFED
    && v7 != STATUS_MORE_PROCESSING_REQUIRED
    && v7 != STATUS_END_OF_FILE
    && (unsigned int)(v7 + 2147483643) > 1
    && v7 != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal(a1, v7, 0x1C0244u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, a2 != 0LL, v7 >= 0);
  return (unsigned int)v7;
}
