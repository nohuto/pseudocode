/*
 * XREFs of IPsecTransformClearTextPacket
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppTransformIPsecPacket
 *     IPSecAcquireReadLockHashTable
 *     IPSecDestroyOutboundSessionContextEx
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IpSecSetSecurityContext
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  NET_BUFFER_LIST *v14; // rbx
  unsigned __int8 v15; // si
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rax
  volatile signed __int32 *v20; // r14
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  int inserted; // eax
  __int64 v28; // rax
  __int16 v30; // [rsp+58h] [rbp-B0h]
  _LOCK_STATE_EX v31; // [rsp+5Ch] [rbp-ACh] BYREF
  NET_BUFFER_LIST *v32; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v33; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h]
  _QWORD Entry[66]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v37[21]; // [rsp+298h] [rbp+190h] BYREF

  v35 = a10;
  *(_WORD *)&v31.OldIrql = 0;
  v31.Flags = 0;
  v30 = a4;
  v34 = a7;
  memset(v37, 0, 0x148uLL);
  v33 = 0LL;
  memset(Entry, 0, 0x208uLL);
  v14 = 0LL;
  v32 = 0LL;
  v15 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v37[0]) = _byteswap_ulong(*a6);
    DWORD2(v37[0]) = _byteswap_ulong(*a7);
    LODWORD(v37[0]) = 4;
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v37[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v37 + 4) = v16;
    *(_OWORD *)((char *)&v37[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v37[3]) = a12;
  *((_QWORD *)&v37[2] + 1) = v18;
  BYTE8(v37[3]) = v30 != 2 ? 0x29 : 0;
  *(_QWORD *)&v37[4] = a13;
  if ( *(_QWORD *)a9 )
  {
    v37[10] = *a9;
  }
  IPSecAcquireReadLockHashTable(&v31);
  v19 = IPSecLookupSaByIPAddresesAndFilter(v37, 1u, (__int64 *)&v33);
  v20 = v33;
  v21 = v19;
  if ( v33 )
  {
    IPSecRefOffloadParams(3LL, v33);
  }
  IPSecReleaseWriteLockHashTable(&v31);
  if ( v21 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ff95db22753237d70a01ce38906b9d9b_Traceguids);
    }
    IPSecTraceFilter(v37, 4u);
  }
  else
  {
    LODWORD(Entry[0]) |= 6u;
    Entry[11] = v20;
    v22 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, (__int64)Entry);
    LODWORD(v21) = v22;
    if ( !v22 )
    {
      v24 = v35;
      if ( v30 != 2 )
      {
        v15 = 41;
      }
      v25 = IppTransformIPsecPacket(
              a1,
              v23,
              v35,
              (__int64)v20,
              (__int128 *)a6,
              (__int64)v34,
              a8 != 2 ? 0x29 : 0,
              v15,
              (__int64 *)&v32);
      if ( v25 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v26, "WFP_ERROR_NONE", v25);
        v14 = v32;
      }
      else
      {
        v14 = v32;
        v28 = WfpNblInfoGet((__int64)v32);
        if ( v28 )
        {
          *(_QWORD *)(v28 + 32) = v14;
          IpSecSetSecurityContext(v14, 0LL);
          WfpNblInfoCleanup((__int64)v14, 0LL);
        }
        v14->Status = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, v14, (__int64)v20, 0, 0LL, 0LL, v24);
      }
      LODWORD(v21) = inserted;
    }
  }
  if ( Entry[11] )
  {
    IPSecDestroyOutboundSessionContextEx(Entry, 0);
  }
  if ( v14 )
  {
    NetioDereferenceNetBufferList((__int64)v14, 0LL);
  }
  else
  {
    IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v21;
}
