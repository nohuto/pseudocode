/*
 * XREFs of IPSecCreateSa @ 0x1C01A610C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025CE2C (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C01DA9FC (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityGuid @ 0x1C01DAACC (WfpTransferActivityGuid.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecCreateLockSa @ 0x1C025D040 (IPSecCreateLockSa.c)
 *     IPSecInitRefSa @ 0x1C025DC2C (IPSecInitRefSa.c)
 *     IPSecCreateSaV4 @ 0x1C026C608 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C026C908 (IPSecCreateSaV6.c)
 */

__int64 __fastcall IPSecCreateSa(_QWORD *a1, int a2, __int64 a3)
{
  __int64 FastRWLock; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v12);
    if ( !FastRWLock )
    {
      v6 = v12;
      *(_DWORD *)(v12 + 120) = 4;
      goto LABEL_6;
    }
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa", 3379LL);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v12);
  if ( FastRWLock )
    goto LABEL_8;
  v6 = v12;
  *(_DWORD *)(v12 + 120) = 6;
LABEL_6:
  WfpTraceActivityIdStart(v6);
  *((_QWORD *)&v13 + 1) = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v13 = v6;
  WfpTransferActivityGuid(&v13, a3);
  IPSecCreateLockSa(v6);
  IPSecInitRefSa(v6);
  IPSecRefOffloadParams(2LL, v6);
  *(_DWORD *)(v6 + 116) = 0;
  v7 = (_QWORD *)(v6 + 904);
  *(_QWORD *)(v6 + 912) = v6 + 904;
  v8 = (_QWORD *)(v6 + 480);
  *v7 = v7;
  v8[1] = v8;
  *v8 = v8;
  v9 = v12;
  v10 = v12 + 984;
  *(_QWORD *)(v12 + 944) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  *(_OWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)v10);
  if ( FastRWLock )
    goto LABEL_8;
  *(_OWORD *)(v9 + 376) = 0LL;
  *(_OWORD *)(v9 + 392) = 0LL;
  *(_OWORD *)(v9 + 1016) = 0LL;
  *(_OWORD *)(v9 + 1032) = 0LL;
  *(_DWORD *)(v9 + 1024) = -1;
  *(_DWORD *)(v9 + 1028) = -1;
  *(_DWORD *)(v9 + 1032) = -1;
  *(_BYTE *)(v9 + 1044) = 1;
  *a1 = v9;
  return FastRWLock;
}
