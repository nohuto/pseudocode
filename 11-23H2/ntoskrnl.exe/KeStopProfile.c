/*
 * XREFs of KeStopProfile
 * Callers:
 *     EtwpCoverageSamplerStop
 *     EtwpDisableKernelTrace
 *     EtwTimeProfileReset
 *     ExpProfileDelete
 *     KeStartProfile
 *     NtStopProfile
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KiStopProfileTarget
 *     memset
 */

char __fastcall KeStopProfile(ULONG_PTR a1)
{
  ULONG_PTR Context; // [rsp+20h] [rbp-148h] BYREF
  int v3; // [rsp+28h] [rbp-140h]
  int v4; // [rsp+2Ch] [rbp-13Ch]
  int v5; // [rsp+30h] [rbp-138h]
  _DWORD v6[69]; // [rsp+34h] [rbp-134h] BYREF

  v4 = KeNumberProcessors_0;
  Context = a1;
  v3 = KeNumberProcessors_0;
  v5 = 2097153;
  memset(v6, 0, sizeof(v6));
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    KiStopProfileTarget((__int64 *)&Context);
  }
  else
  {
    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiStopProfileTarget, (ULONG_PTR)&Context);
  }
  if ( *(_QWORD *)&v6[65] )
  {
    ExFreePoolWithTag(*(PVOID *)&v6[65], 0);
  }
  return v6[67];
}
