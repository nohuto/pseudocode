/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x1C002FD10
 * Callers:
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetReadReservedStack @ 0x1C005A190 (NtfsGetReadReservedStack.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v6; // eax
  __int64 v7; // r9
  NTSTATUS v8; // ebx
  bool v9; // sf
  unsigned int v10; // ecx
  void *Context; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  v15 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  v14 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v6;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_7;
  v9 = v6 < 0;
  if ( !v6 )
    goto LABEL_3;
  if ( v6 != 294 && (unsigned int)(v6 - 298) > 1 )
  {
    if ( (unsigned int)v6 < 0xFFFFFFED )
    {
      if ( v6 == -1073741608
        || v6 == -1073741802
        || v6 == -1073741807
        || (unsigned int)(v6 + 2147483643) <= 1
        || v6 == 259 )
      {
        goto LABEL_8;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x1C01FAu);
    }
LABEL_7:
    if ( v8 != -1073741801 )
      goto LABEL_8;
    if ( (*((_DWORD *)a2 + 4) & 2) == 0 )
    {
LABEL_34:
      v8 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C023Eu);
      goto LABEL_36;
    }
    Context = (void *)NtfsGetReadReservedStack(a1, a3);
    v8 = KeExpandKernelStackAndCalloutEx(NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v8 == 294 || !v8 || (unsigned int)(v8 - 298) <= 1 )
        goto LABEL_4;
      if ( (unsigned int)v8 < 0xFFFFFFED )
      {
        switch ( v8 )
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
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1C022Bu);
      }
    }
    if ( v8 < 0 )
    {
LABEL_32:
      MicrosoftTelemetryAssertTriggeredMsgKM("FsdRead StackSwap with Reservation failed");
      goto LABEL_8;
    }
LABEL_4:
    v10 = v15;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v15
      && (_DWORD)v15 != 294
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
    return v10;
  }
LABEL_8:
  v9 = v8 < 0;
LABEL_3:
  if ( !v9 )
    goto LABEL_4;
  if ( v8 == -1073741801 )
    goto LABEL_34;
LABEL_36:
  if ( NtfsStatusDebugFlags
    && (unsigned int)v8 < 0xFFFFFFED
    && v8 != -1073741802
    && v8 != -1073741807
    && (unsigned int)(v8 + 2147483643) > 1
    && v8 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v8, 0x1C0244u);
  }
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, v7, v8 >= 0);
  return (unsigned int)v8;
}
