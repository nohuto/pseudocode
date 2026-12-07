/*
 * XREFs of IPSecCreateSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     __security_check_cookie
 *     IPSecCreateLockSa
 *     IPSecCreateSaV4
 *     IPSecCreateSaV6
 *     IPSecInitRefSa
 *     IPSecRefOffloadParams
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 *     WfpTraceActivityIdStart
 *     WfpTransferActivityGuid
 */

__int64 __fastcall IPSecCreateSa(__int64 *a1, int a2, const GUID *a3)
{
  __int64 v5; // rdx
  __int64 FastRWLock; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  GUID v16; // [rsp+28h] [rbp-30h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v15);
    if ( !FastRWLock )
    {
      v9 = v15;
      *(_DWORD *)(v15 + 120) = 4;
      goto LABEL_6;
    }
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa", 3379LL);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v15);
  if ( FastRWLock )
  {
    goto LABEL_8;
  }
  v9 = v15;
  *(_DWORD *)(v15 + 120) = 6;
LABEL_6:
  WfpTraceActivityIdStart(v9, v5, v7, v8);
  *(_QWORD *)v16.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v16.Data1 = v9;
  WfpTransferActivityGuid(&v16, a3);
  IPSecCreateLockSa(v9);
  IPSecInitRefSa((_DWORD *)v9);
  IPSecRefOffloadParams(2LL, (volatile signed __int32 *)v9);
  *(_DWORD *)(v9 + 116) = 0;
  v10 = (_QWORD *)(v9 + 904);
  *(_QWORD *)(v9 + 912) = v9 + 904;
  v11 = (_QWORD *)(v9 + 480);
  *v10 = v10;
  v11[1] = v11;
  *v11 = v11;
  v12 = v15;
  v13 = v15 + 984;
  *(_QWORD *)(v15 + 944) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  *(_OWORD *)v13 = 0LL;
  *(_QWORD *)(v13 + 16) = 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)v13);
  if ( FastRWLock )
  {
    goto LABEL_8;
  }
  *(_OWORD *)(v12 + 376) = 0LL;
  *(_OWORD *)(v12 + 392) = 0LL;
  *(_OWORD *)(v12 + 1016) = 0LL;
  *(_OWORD *)(v12 + 1032) = 0LL;
  *(_DWORD *)(v12 + 1024) = -1;
  *(_DWORD *)(v12 + 1028) = -1;
  *(_DWORD *)(v12 + 1032) = -1;
  *(_BYTE *)(v12 + 1044) = 1;
  *a1 = v12;
  return FastRWLock;
}
