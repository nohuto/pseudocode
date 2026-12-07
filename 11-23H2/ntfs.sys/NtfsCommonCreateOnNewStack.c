/*
 * XREFs of NtfsCommonCreateOnNewStack
 * Callers:
 *     NtfsFsdCreate
 * Callees:
 *     NtfsCompleteCreateRequest
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, _IRP *a2, __int64 a3)
{
  NTSTATUS v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v10; // ecx
  _QWORD Parameter[3]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  v12 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
  if ( v6 >= 0 && DWORD2(v12) == 259 )
  {
    return 259LL;
  }
  v7 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 16) = v7;
  if ( v6 < 0 )
  {
    if ( v6 == STATUS_NO_MEMORY )
    {
      v6 = STATUS_INSUFFICIENT_RESOURCES;
    }
    NtfsCompleteCreateRequest(a1, a3, a2, v6);
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != STATUS_MORE_PROCESSING_REQUIRED
      && v6 != STATUS_END_OF_FILE
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0xA0520u);
    }
    return (unsigned int)v6;
  }
  else
  {
    if ( (v7 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v7 & 0xFFFFFFFD;
      v10 = DWORD2(v12);
      if ( NtfsStatusDebugFlags
        && DWORD2(v12) != 294
        && DWORD2(v12)
        && (unsigned int)(DWORD2(v12) - 298) > 1
        && DWORD2(v12) < 0xFFFFFFED
        && DWORD2(v12) != -1073741608
        && DWORD2(v12) != -1073741802
        && DWORD2(v12) != -1073741807
        && (unsigned int)(DWORD2(v12) + 2147483643) > 1
        && DWORD2(v12) != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, DWORD2(v12), 0xA0534u);
        v10 = DWORD2(v12);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, v10 >= 0);
    }
    v8 = DWORD2(v12);
    if ( NtfsStatusDebugFlags
      && DWORD2(v12)
      && DWORD2(v12) != 294
      && DWORD2(v12) != -1073741608
      && (unsigned int)(DWORD2(v12) - 298) > 1
      && DWORD2(v12) < 0xFFFFFFED
      && DWORD2(v12) != -1073741802
      && DWORD2(v12) != -1073741807
      && (unsigned int)(DWORD2(v12) + 2147483643) > 1
      && DWORD2(v12) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v12), 0xA0537u);
      return DWORD2(v12);
    }
    return v8;
  }
}
