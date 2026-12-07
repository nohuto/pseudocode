/*
 * XREFs of KiLogUserCetSetContextIpValidationFailureWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 */

void __fastcall KiLogUserCetSetContextIpValidationFailureWorker(PVOID P)
{
  __int64 v1; // rbx
  _OWORD v3[3]; // [rsp+30h] [rbp-48h] BYREF

  v1 = *((_QWORD *)P + 5);
  memset(v3, 0, sizeof(v3));
  KiStackAttachProcess((_KPROCESS *)v1, 0, (__int64)v3);
  EtwTimLogUserCetSetContextIpValidationFailure(
    *((_DWORD *)P + 8),
    v1,
    *((void **)P + 6),
    *((_DWORD *)P + 14),
    *((_DWORD *)P + 15));
  KiUnstackDetachProcess((__int64 *)v3, 0);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v1 + 1112));
  ObfDereferenceObject((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
