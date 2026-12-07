/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaNegotiation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IPsecCopyIPsecIdInternalToPublic
 *     IPSecDeleteInboundSa
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4
 *     IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6
 *     IPSecIsSaSiteToSiteTunnelMode
 *     memcmp
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpFreeToNPagedLookAsideList
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaNegotiation(__int64 *a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rsi
  _OWORD *v4; // rdi
  bool v5; // zf
  __int64 *v6; // r8
  int IsSaSiteToSiteTunnelMode; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rcx
  unsigned __int32 v16; // edx
  __int64 v17; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _LOCK_STATE_EX v20; // [rsp+68h] [rbp-A0h] BYREF
  int v21; // [rsp+6Ch] [rbp-9Ch] BYREF
  volatile signed __int32 *v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+80h] [rbp-88h] BYREF
  __int128 v25; // [rsp+88h] [rbp-80h]
  _OWORD v26[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v27[10]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Buf1[64]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v29; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v30[96]; // [rsp+168h] [rbp+60h] BYREF

  memset(v27, 0, sizeof(v27));
  v23 = 0LL;
  *(_WORD *)&v20.OldIrql = 0;
  v20.Flags = 0;
  v21 = 0;
  memset(v26, 0, sizeof(v26));
  memset(Buf1, 0, sizeof(Buf1));
  v2 = *a1;
  v22 = (volatile signed __int32 *)v2;
  v24 = a1;
  v27[0] = *(_QWORD *)(v2 + 296);
  LODWORD(v27[1]) = *(_DWORD *)(v2 + 120);
  if ( *(_DWORD *)(v2 + 120) == 4 )
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV4(v2, (__int64)v27);
  }
  else
  {
    IPSecGetOutboundTrafficCharacteristicsFromLarvalSaV6(v2, (__int64)v27);
  }
  v3 = v22;
  HIDWORD(v25) = 0;
  *(_QWORD *)&v25 = *((_QWORD *)v22 + 38);
  DWORD2(v25) = *((_DWORD *)v22 + 54);
  v29 = v25;
  IPsecCopyIPsecIdInternalToPublic((__int64 *)v22 + 28, (__int64)v30, (__int64)v26, &v21);
  v4 = v26;
  if ( !v21 )
  {
    v4 = 0LL;
  }
  v5 = memcmp(Buf1, a1 + 2, 0x40uLL) == 0;
  v6 = 0LL;
  if ( !v5 )
  {
    v6 = a1 + 2;
  }
  IsSaSiteToSiteTunnelMode = IPSecIsSaSiteToSiteTunnelMode((__int64)v3, v3 + 88, v6, v3 + 84);
  v12 = v11 | 0x2000;
  if ( !IsSaSiteToSiteTunnelMode )
  {
    v12 = v11;
  }
  LODWORD(v19) = *((_DWORD *)v3 + 92);
  LODWORD(v18) = v12;
  LODWORD(v17) = *((_DWORD *)a1 + 2);
  v13 = IPsecDriverInitiateAcquire(
          (__int64)engineHandle,
          (__int64)v27,
          v9,
          *((unsigned int *)v3 + 54),
          v17,
          (__int64)v4,
          (__int64)&v29,
          v18,
          v10,
          v8,
          v19,
          (__int64)&v23);
  if ( v13 )
  {
    if ( WfpReportSysErrorAsNtStatus(v14, "IPsecDriverInitiateAcquire", v13) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d1a5204aead936276e9dec89d3fd6ff7_Traceguids);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v20);
      IPSecDeleteInboundSa((__int64 *)&v22, v16);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v20);
    }
  }
  else
  {
    v15 = v22;
    *((_QWORD *)v22 + 36) = v23;
  }
  IPSecDeRefSa((__int64)v15, &v22);
  WfpFreeToNPagedLookAsideList(&stru_1C0224340, (PVOID *)&v24);
  IPSecDerefOutstandingUpcall();
}
