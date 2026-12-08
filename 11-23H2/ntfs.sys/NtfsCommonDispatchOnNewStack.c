/*
 * XREFs of NtfsCommonDispatchOnNewStack
 * Callers:
 *     NtfsFsdDispatchSwitch
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonDispatchOnNewStack(_LIST_ENTRY *a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // ecx
  _QWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h]

  v8[0] = a1;
  v8[1] = a2;
  v8[2] = a3;
  v9 = 0LL;
  v5 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonDispatchCallout, v8, 0x6000uLL, 0, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == STATUS_NO_MEMORY )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != STATUS_MORE_PROCESSING_REQUIRED
      && v5 != STATUS_END_OF_FILE
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 0x191CC7u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v5, a2 != 0LL, v5 >= 0);
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != STATUS_MORE_PROCESSING_REQUIRED
      && v5 != STATUS_END_OF_FILE
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v5, 0x191CC8u);
    }
    return (unsigned int)v5;
  }
  else
  {
    v6 = DWORD2(v9);
    if ( NtfsStatusDebugFlags
      && DWORD2(v9)
      && DWORD2(v9) != 294
      && (unsigned int)(DWORD2(v9) - 298) > 1
      && DWORD2(v9) < 0xFFFFFFED
      && (unsigned int)(DWORD2(v9) + 2147483643) > 1
      && DWORD2(v9) != -1073741802
      && DWORD2(v9) != -1073741807
      && DWORD2(v9) != -1073741608
      && DWORD2(v9) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v9), 0x191CCFu);
      return DWORD2(v9);
    }
    return v6;
  }
}
