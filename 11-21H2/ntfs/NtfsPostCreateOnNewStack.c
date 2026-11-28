/*
 * XREFs of NtfsPostCreateOnNewStack @ 0x1C020EFB4
 * Callers:
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsPostCreateOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v5; // ecx
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v7 = 0LL;
  result = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsPostCreateCallout, v6, 0x6000uLL, 0, 0LL);
  *(_DWORD *)(a1 + 16) &= ~1u;
  if ( result >= 0 )
  {
    v5 = DWORD2(v7);
    if ( NtfsStatusDebugFlags
      && DWORD2(v7) != 294
      && DWORD2(v7)
      && (unsigned int)(DWORD2(v7) - 298) > 1
      && DWORD2(v7) < 0xFFFFFFED
      && DWORD2(v7) != -1073741608
      && DWORD2(v7) != -1073741802
      && DWORD2(v7) != -1073741807
      && (unsigned int)(DWORD2(v7) + 2147483643) > 1
      && DWORD2(v7) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v7), 0xA04E8u);
      return DWORD2(v7);
    }
    return v5;
  }
  else if ( result == -1073741801 )
  {
    return -1073741670;
  }
  return result;
}
