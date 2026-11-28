/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02639A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0198684 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4 @ 0x1C019D6BC (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4.c)
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6 @ 0x1C019D820 (IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x1C0251A68 (IPSecDeleteInboundSa.c)
 *     IPsecCopyIPsecIdInternalToPublic @ 0x1C0253BB0 (IPsecCopyIPsecIdInternalToPublic.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0263858 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rsi
  _OWORD *v4; // rdi
  int IsSaSiteToSiteTunnelMode; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r10d
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-88h] BYREF
  __int128 v18; // [rsp+88h] [rbp-80h]
  _OWORD v19[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v20[10]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v22; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v23[96]; // [rsp+168h] [rbp+60h] BYREF

  memset(v20, 0, sizeof(v20));
  v16 = 0LL;
  LOWORD(v14) = 0;
  BYTE2(v14) = 0;
  HIDWORD(v14) = 0;
  memset(v19, 0, sizeof(v19));
  memset(Buf1, 0, sizeof(Buf1));
  v2 = *a1;
  v15 = (volatile signed __int32 *)v2;
  v17 = a1;
  v20[0] = *(_QWORD *)(v2 + 296);
  LODWORD(v20[1]) = *(_DWORD *)(v2 + 120);
  if ( *(_DWORD *)(v2 + 120) == 4 )
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v2, (__int64)v20);
  else
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v2, (__int64)v20);
  v3 = v15;
  HIDWORD(v18) = 0;
  *(_QWORD *)&v18 = *((_QWORD *)v15 + 38);
  DWORD2(v18) = *((_DWORD *)v15 + 54);
  v22 = v18;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v15 + 28, (__int64)v23, (__int64)v19, (_DWORD *)&v14 + 1);
  v4 = v19;
  if ( !HIDWORD(v14) )
    v4 = 0LL;
  memcmp(Buf1, a1 + 2, 0x40uLL);
  IsSaSiteToSiteTunnelMode = IPSecIsSaSiteToSiteTunnelMode((__int64)v3);
  v10 = v9 | 0x2000;
  if ( !IsSaSiteToSiteTunnelMode )
    v10 = v9;
  v11 = IPsecDriverInitiateAcquire(
          engineHandle,
          v20,
          v7,
          *((unsigned int *)v3 + 54),
          *((_DWORD *)a1 + 2),
          v4,
          &v22,
          v10,
          v8,
          v6,
          *((_DWORD *)v3 + 92),
          &v16,
          v14);
  if ( v11 )
  {
    if ( WfpReportSysErrorAsNtStatus(v12, (int)"IPsecDriverInitiateAcquire", v11) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_7ff1f870fd14345b54a2fc58f8d0fe16_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v14);
      IPSecDeleteInboundSa((__int64 *)&v15);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v14);
    }
  }
  else
  {
    v13 = v16;
    *((_QWORD *)v15 + 36) = v16;
  }
  IPSecDeRefSa(v13, &v15);
  WfpFreeToNPagedLookAsideList(&stru_1C021A340, (PVOID *)&v17);
  IPSecDerefOutstandingUpcall();
}
