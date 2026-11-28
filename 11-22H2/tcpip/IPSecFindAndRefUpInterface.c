/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C02634E0
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01AAF8C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01AB068 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026C510 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026CCE0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C026D60C (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C026D690 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C009E01C (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecRefItomIf @ 0x1C00E0A74 (IPSecRefItomIf.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C01A7470 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C01A74E0 (IPSecReleaseReadLockItomIfdb.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(__int64 *a1, int a2, __int64 **a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v10 = HIBYTE(a2);
  *a3 = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v5 = 0LL;
  IPSecAcquireReadLockItomIfdb(&v9);
  v6 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v6;
  if ( !v6 || *((_DWORD *)v6 + 28) )
  {
    *a3 = 0LL;
    v5 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecFindAndRefUpInterface", 354LL);
  return v5;
}
