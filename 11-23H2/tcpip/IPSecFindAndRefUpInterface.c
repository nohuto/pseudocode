/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x1C0264514
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01ABF18 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecAttemptOffload @ 0x1C026CEBC (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C026D560 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026DD30 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C026E65C (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C026E6E0 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C009E79C (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecRefItomIf @ 0x1C00E17B4 (IPSecRefItomIf.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C01A8324 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C01A8394 (IPSecReleaseReadLockItomIfdb.c)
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
