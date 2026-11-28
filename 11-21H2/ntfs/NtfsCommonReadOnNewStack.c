/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x1C0057DC4
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetReadReservedStack @ 0x1C00582A4 (NtfsGetReadReservedStack.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  __int64 v7; // r9
  NTSTATUS v8; // ebx
  bool v9; // sf
  void *Context; // rax
  unsigned int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  v15 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  v14 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v6;
  if ( NtfsStatusDebugFlags )
  {
    if ( v6 == 294 )
      goto LABEL_28;
    v9 = v6 < 0;
    if ( !v6 )
      goto LABEL_29;
    if ( (unsigned int)(v6 - 298) <= 1 )
    {
LABEL_28:
      v9 = v8 < 0;
LABEL_29:
      if ( v9 )
      {
LABEL_30:
        if ( v8 != -1073741801 )
        {
LABEL_33:
          if ( NtfsStatusDebugFlags
            && (unsigned int)v8 < 0xFFFFFFED
            && v8 != -1073741802
            && v8 != -1073741807
            && (unsigned int)(v8 + 2147483643) > 1
            && v8 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v8, 0x1C0244u);
          }
          LOBYTE(v7) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, v8, v7, v8 >= 0);
          return (unsigned int)v8;
        }
LABEL_31:
        v8 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C023Eu);
        goto LABEL_33;
      }
      goto LABEL_41;
    }
    if ( (unsigned int)v6 < 0xFFFFFFED )
    {
      if ( v6 == -1073741608
        || v6 == -1073741802
        || v6 == -1073741807
        || (unsigned int)(v6 + 2147483643) <= 1
        || v6 == 259 )
      {
        goto LABEL_28;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x1C01FAu);
    }
  }
  if ( v8 != -1073741801 )
    goto LABEL_28;
  if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    goto LABEL_31;
  Context = (void *)NtfsGetReadReservedStack(a1, a3);
  v8 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
  if ( NtfsStatusDebugFlags )
  {
    if ( v8 == 294 || !v8 || (unsigned int)(v8 - 298) <= 1 )
      goto LABEL_41;
    if ( (unsigned int)v8 < 0xFFFFFFED )
    {
      switch ( v8 )
      {
        case -1073741802:
        case -2147483642:
        case -1073741807:
          goto LABEL_27;
        case 259:
          goto LABEL_41;
        case -2147483643:
        case -1073741608:
          goto LABEL_27;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1C022Bu);
    }
  }
  if ( v8 < 0 )
  {
LABEL_27:
    MicrosoftTelemetryAssertTriggeredMsgKM("FsdRead StackSwap with Reservation failed");
    goto LABEL_30;
  }
LABEL_41:
  v12 = v15;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v15 != 294
    && (_DWORD)v15
    && (unsigned int)(v15 - 298) > 1
    && (unsigned int)v15 < 0xFFFFFFED
    && (_DWORD)v15 != -1073741608
    && (_DWORD)v15 != -1073741802
    && (_DWORD)v15 != -1073741807
    && (unsigned int)(v15 + 2147483643) > 1
    && (_DWORD)v15 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v15, 0x1C024Cu);
    return (unsigned int)v15;
  }
  return v12;
}
