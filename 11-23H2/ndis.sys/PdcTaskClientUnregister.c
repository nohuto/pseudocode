/*
 * XREFs of PdcTaskClientUnregister
 * Callers:
 *     ?ndisMDeRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     PdcAcquireRwLockExclusive
 *     PdcPortClose
 */

__int64 __fastcall PdcTaskClientUnregister(PVOID P)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( P && *(_DWORD *)P == 1667458128 )
  {
    PdcAcquireRwLockExclusive((PULONG_PTR)P + 1);
    PdcPortClose(*((_EX_RUNDOWN_REF **)P + 5));
    *((_QWORD *)P + 5) = 0LL;
    *(_DWORD *)P = 0;
    *((_QWORD *)P + 2) = 0LL;
    ExReleasePushLockEx((__int64)P + 8, 0LL);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(P, 0);
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v1;
}
